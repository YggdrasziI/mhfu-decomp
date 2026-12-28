#!/usr/bin/env python3
"""Generate build.ninja for the Monster Hunter Freedom Unite decompilation.

Pipeline for each module of decomp.toml (SPEC.md, "Build"):

  orig module --(prx_reloc --absolute, PRX only)--> image --splat--> asm/, linker script
  asm/*.s --vfpu_words--> as --> .o ; src/*.c --mwccpsp (compile.py)--> .o ;
  bin/*.bin --objcopy--> .o
  ld (splat linker script) --> .elf --objcopy -O binary--> image
  --(prx_reloc --relative, PRX only)--> module, checked against config/<version>/build.sha1

objdiff: each C unit is compared with a target object assembled from the splat
assembly of its functions; the remaining assembly files are target-only units, so
the report covers the whole module.

splat runs only for the modules whose inputs changed since their last split (its
config, the symbol files it names, the original file, the versions of splat): the
digest of those inputs is kept in build/<version>/split/. A file that a new split
writes with the same content keeps its modification time, so ninja assembles and
links again only what changed. `--force-split` splits every module again.

Headers: each compiler writes the list of the headers a source includes (compile.py
`--depfile`, `--depfile-mw`) and ninja keeps it, so a changed header compiles again
every source that includes it.

NonMatching units: a `src/unit_<addr>.c` that the splat yaml does not name (the code
is still the assembly subsegment `text_<addr>`, which must start at the same address
and end with the unit) is compiled and compared with that piece for the report, but
not linked: its functions show their match percentage in objdiff while the image
keeps the original code. The unit is switched to a `c` subsegment once every
function matches.
"""

import argparse
import functools
import hashlib
import io
import json
import os
import re
import shutil
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from importlib.metadata import version as package_version
from pathlib import Path

import yaml

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools" / "psp"))
sys.path.insert(0, str(ROOT / "tools" / "common"))

import ninja_syntax  # noqa: E402
import project  # noqa: E402
from get_platform import get_platform  # noqa: E402

BINUTILS_TAG = "v0.10"  # decompals/binutils-mips-ps2-decompals
BINUTILS_PREFIX = project.BINUTILS_PREFIX
OBJDIFF_VERSION = "v3.8.3"
WIBO_VERSION = "1.3.0"  # runs the Windows compiler on Linux and macOS
# Metrowerks for PSP ([compiler] of decomp.toml, notes/COMPILER.md)
COMPILER = project.CONFIG["compiler"]["name"]
CC_EXE = project.CONFIG["compiler"]["exe"]
CC_FLAGS = project.CONFIG["compiler"]["flags"] + " -gccinc -Iinclude -Iinclude/libc -Isrc"
# -gccinc puts the -I paths on the system list too: <stddef.h> is in include/libc
# extra flags for the sources of a directory ([compiler.dir_flags] of decomp.toml)
DIR_FLAGS = project.CONFIG["compiler"].get("dir_flags", {})
# functions removed from the object of a source ([compiler.drop_functions])
DROP_FUNCTIONS = project.CONFIG["compiler"].get("drop_functions", {})
# copies removed from the object of a source, their calls bound to the function that
# another object holds ([compiler.extern_functions])
EXTERN_FUNCTIONS = project.CONFIG["compiler"].get("extern_functions", {})
# other compilers for the sources of a directory ([compiler.dirs] of decomp.toml):
# a psp-gcc release of the shared tools (tools/psp/download_tool.py psp-gcc), or with
# `linux32` a decomp.me archive of a 32-bit Linux GCC (tools/psp/linux32_cc.py; with
# `linux32_patch`, the copy `linux32_name` that this script makes of it), or with
# `linux` a Linux program built on this machine (tools/common/linux_run.py: WSL on Windows)
COMPILER_DIRS = project.CONFIG["compiler"].get("dirs", {})
FILE_FLAGS = project.CONFIG["compiler"].get("file_flags", {})  # one source: extra flags
MEMBER_NAMES = project.CONFIG["compiler"].get("member_names")  # member functions: their name alone
MEMBER_SYMBOLS = project.CONFIG["compiler"].get("member_symbols")  # destructors, virtual tables: file of their names
UNUSED_FUNCTIONS = project.CONFIG["compiler"].get("unused_functions")  # functions the original linker left out (compile.py --unused-function)
MODULE_SYMBOLS = project.CONFIG["compiler"].get("module_symbols")  # the same, <module>: its own copies of tables and inline functions

AS_FLAGS = "-EL -march=mips32r2 -mabi=32 -G0 -no-pad-sections -Iinclude"
LD_FLAGS = "-EL --no-check-sections"


parser = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
parser.add_argument("-v", "--version", choices=project.VERSIONS, default=project.DEFAULT_VERSION)
parser.add_argument("--binutils", type=Path, help="Directory of pre-installed binutils")
parser.add_argument("--no-split", action="store_true",
                    help="Do not run splat (use the existing asm/ and linker script)")
parser.add_argument("--force-split", action="store_true",
                    help="Run splat for every module, even when its inputs did not change")
args = parser.parse_args()

platform = get_platform()
if platform is None:
    sys.exit(1)

version = args.version
build_dir = Path("build") / version
orig_dir = Path("orig") / version
config_dir = Path("config") / version
binutils_dir = args.binutils or Path("tools") / "binutils"
compiler_dir = Path("tools") / "compilers" / COMPILER
python = sys.executable.replace("\\", "/")
psp = "tools/psp"


def tool(name: str) -> str:
    return str(binutils_dir / f"{BINUTILS_PREFIX}{name}{platform.exe}")


def posix(path: Path | str) -> str:
    return str(path).replace("\\", "/")


def dir_flags() -> list[tuple[str, str]]:
    """[compiler.dir_flags] as (directory, flags), parents before their subdirectories."""
    if not isinstance(DIR_FLAGS, dict) or not all(isinstance(f, str) for f in DIR_FLAGS.values()):
        sys.exit("decomp.toml: [compiler.dir_flags] must be a table of strings")
    out = []
    for d, flags in DIR_FLAGS.items():
        key = Path(d.replace("\\", "/")).as_posix()
        if not (ROOT / key).is_dir():
            sys.exit(f"decomp.toml: [compiler.dir_flags]: no directory {d}")
        out.append((key, flags))
    return sorted(out, key=lambda item: len(item[0]))


def drop_functions(table: dict = DROP_FUNCTIONS, key: str = "drop_functions") -> dict[str, list[str]]:
    """[compiler.drop_functions] or [compiler.extern_functions] as {source: functions}, checked."""
    ok = isinstance(table, dict) and all(
        isinstance(names, list) and names and all(isinstance(f, str) and f for f in names)
        for names in table.values())
    if not ok:
        sys.exit(f"decomp.toml: [compiler.{key}] must be a table of lists of function names")
    return {Path(source.replace("\\", "/")).as_posix(): names for source, names in table.items()}


def compiler_dirs() -> list[tuple[str, dict]]:
    """[compiler.dirs] as (directory, settings), the most specific directory first."""
    out = []
    for d, settings in COMPILER_DIRS.items():
        key = Path(d.replace("\\", "/")).as_posix()
        needed = next(((k, "flags") for k in ("linux", "linux32") if k in settings),
                      ("release", "exe", "flags"))
        if not all(isinstance(settings.get(k), str) for k in needed):
            sys.exit(f"decomp.toml: [compiler.dirs.\"{d}\"] needs {', '.join(needed)}")
        if not (ROOT / key).is_dir():
            sys.exit(f"decomp.toml: [compiler.dirs]: no directory {d}")
        out.append((key, settings))
    return sorted(out, key=lambda item: -len(item[0]))


def cc_rule(source: str) -> str:
    """ninja rule that compiles a source: `cc` (the [compiler]) or the rule of the
    most specific [compiler.dirs] entry holding it."""
    for i, (d, _) in enumerate(compiler_dirs()):
        if source.startswith(d + "/"):
            return f"cc_dir{i}"
    return "cc"


def symbol_files(module: project.Module) -> list[str]:
    """The files of the names of the C++ symbols: that of the project, that of the module."""
    own = MODULE_SYMBOLS.replace("<module>", module.name) if MODULE_SYMBOLS else None
    return ([MEMBER_SYMBOLS] if MEMBER_SYMBOLS else []) + ([own] if own and (project.ROOT / own).exists() else [])


def member_deps(source: str, module: project.Module) -> list[str]:
    """The same, for the units that read them."""
    return symbol_files(module) if source.endswith(".cpp") and cc_rule(source) == "cc" else []


dropping = set()  # sources of [compiler.drop_functions] that a compile used
extern_used = set()  # the same for [compiler.extern_functions]


def cc_variables(source: str, module: project.Module) -> dict | None:
    """ninja variables of one compile: the flags of the source's directories, if any
    (the most specific directory last, so that its flags win), the functions that
    compile.py removes from its object and the module's alignment of .text."""
    extra = [ninja_syntax.escape(flags) for d, flags in dir_flags() if source.startswith(d + "/")]
    variables = {"cc_flags": " ".join(["$cc_flags"] + extra)} if extra else {}
    # [compiler.file_flags]: extra flags of one source, for the compilers of [compiler.dirs]
    if source in FILE_FLAGS:
        variables["file_flags"] = ninja_syntax.escape(FILE_FLAGS[source]) + " "
    dropped = drop_functions().get(source, [])
    if dropped:
        dropping.add(source)
        variables["cc_wrap"] = "".join(f"--drop-function {ninja_syntax.escape(f)} " for f in dropped)
    externs = drop_functions(EXTERN_FUNCTIONS, "extern_functions").get(source, [])
    if externs:
        extern_used.add(source)
        variables["cc_wrap"] = variables.get("cc_wrap", "") + "".join(
            f"--extern-function {ninja_syntax.escape(f)} " for f in externs)
    if MEMBER_NAMES and source.endswith(".cpp") and not any(source.startswith(d + "/") for d in project.CONFIG["compiler"].get("dirs", {})):
        variables["cc_wrap"] = variables.get("cc_wrap", "") + f'--plain-members "{ninja_syntax.escape(MEMBER_NAMES.replace('<module>', module.name))}" '
        variables["cc_wrap"] += "".join(f"--symbol-names {file} " for file in symbol_files(module))
        if UNUSED_FUNCTIONS:
            variables["cc_wrap"] += f'--unused-function "{ninja_syntax.escape(UNUSED_FUNCTIONS)}" '
    if source in detached_sources():
        variables["cc_wrap"] = variables.get("cc_wrap", "") + "--detached-section .vtables "
    # a unit with an `.init` entry in the split: the name the split gives to its static initialiser
    init = ROOT / "asm" / version / module.name / "data" / Path(source).relative_to("src").with_suffix(".init.s")
    if source in init_sources(module.splat) and init.is_file():
        name = re.search(r"^glabel (\w+)", init.read_text(), re.M).group(1)
        variables["cc_wrap"] = variables.get("cc_wrap", "") + f"--static-init {name} "
    for section, align in module.section_align.items():
        if section == ".data" and source in data_only_sources(module):
            continue  # a data unit's globals keep the compiler's 4-byte alignment, as linked
        variables["cc_wrap"] = variables.get("cc_wrap", "") + f"--section-align {section}={align} "
    return variables or None


_data_only: dict = {}


def data_only_sources(module: project.Module) -> set:
    """Sources of the units that the module's split configuration names only as `.data`
    entries (initialised globals, no code): their globals were not on the 8-byte boundary
    that `section_align` gives the `.data` of code units (initialised local constants)."""
    if module.name not in _data_only:
        text = (ROOT / config_dir / module.splat).read_text(encoding="utf-8")
        data = set(re.findall(r"\[0x[0-9A-Fa-f]+, \.data, ([\w/]+)\]", text))
        code = set(re.findall(r"\[0x[0-9A-Fa-f]+, (?:c|cpp), ([\w/]+)\]", text))
        _data_only[module.name] = {f"src/{u}.c" for u in data - code}
    return _data_only[module.name]


@functools.cache
def init_sources(module_splat: str) -> set:
    """Sources of the units whose static initialiser (`.init`) the split names."""
    text = (ROOT / config_dir / module_splat).read_text(encoding="utf-8")
    return {f"src/{u}.cpp" for u in re.findall(r"\[0x[0-9A-Fa-f]+, \.init, ([\w/]+)\]", text)}


@functools.cache
def detached_sources() -> set:
    """Sources whose virtual tables (`.vtables`) the split of another module names: the tables
    of the overlays are in the main program (tools/psp/detached.py)."""
    found = set()
    for module in modules():
        text = (ROOT / config_dir / module.splat).read_text(encoding="utf-8")
        found |= {f"src/{u}.cpp" for u in re.findall(r"\[0x[0-9A-Fa-f]+, \.vtables, ([\w/]+)\]", text)
                  if source_module(f"src/{u}.cpp") != module.name}
    return found


def write_if_changed(path: Path, text: str) -> None:
    """Write a generated file, unless it already holds this text (its modification time
    then stays, and ninja does not rebuild what depends on it)."""
    data = text.encode("utf-8")
    if not path.is_file() or path.read_bytes() != data:
        path.write_bytes(data)


@functools.cache
def split_options(module_splat: str) -> dict:
    """Options of one splat config (the C parser of PyYAML is used when it is there)."""
    loader = getattr(yaml, "CSafeLoader", yaml.SafeLoader)
    return yaml.load((ROOT / config_dir / module_splat).read_text(encoding="utf-8"), Loader=loader)["options"]


def split_outputs(module: project.Module, options: dict) -> list[Path]:
    """What a split writes: the assembly directory and the files next to the objects (and
    the binary pieces of build/<version>/bin, listed in the linker script)."""
    return [ROOT / "asm" / version / module.name] + [
        ROOT / options[k] for k in ("ld_script_path", "undefined_funcs_auto_path", "undefined_syms_auto_path")]


def split_digest(module: project.Module, options: dict) -> str:
    """Digest of everything the split of one module depends on."""
    h = hashlib.sha256()
    for package in ("splat64", "spimdisasm", "rabbitizer"):
        h.update(f"{package} {package_version(package)}\n".encode())
    inputs = [config_dir / module.splat, orig_dir / module.file]
    for key in ("symbol_addrs_path", "reloc_addrs_path"):
        paths = options.get(key, [])
        inputs += [Path(p) for p in ([paths] if isinstance(paths, str) else paths)]
    if module.relocatable:
        inputs.append(Path(psp) / "prx_reloc.py")
    for path in inputs:
        data = (ROOT / path).read_bytes() if (ROOT / path).is_file() else b"(missing)"
        h.update(f"{posix(path)} {hashlib.sha256(data).hexdigest()}\n".encode())
    return h.hexdigest()


def split(module: project.Module) -> bool:
    """Run splat for one module (PRX: on its absolute image), unless its inputs are those
    of its last split. Returns whether splat ran."""
    options = split_options(module.splat)
    outputs = split_outputs(module, options)
    stamp = ROOT / build_dir / "split" / module.name
    digest = split_digest(module, options)

    def state() -> str:
        # a module of data only has no assembly directory: which outputs exist is part
        # of the state, so that one deleted since is written again
        return " ".join([digest] + [p.name for p in outputs if p.exists()])

    if (not args.force_split and stamp.is_file() and stamp.read_text() == state()
            and (ROOT / "include" / "macro.inc").is_file()):
        return False
    stamp.unlink(missing_ok=True)  # an interrupted split must run again
    before = {}
    ld_script = Path(options["ld_script_path"])
    bins = ([ROOT / o[:-2] for o in linker_inputs(ld_script) if o.endswith(".bin.o")]
            if (ROOT / ld_script).is_file() else [])
    for out in outputs + bins:
        for f in (out.rglob("*") if out.is_dir() else [out]):
            if f.is_file():
                before[f] = (f.read_bytes(), f.stat())
    # splat does not delete files of subsegments that were renamed or split
    shutil.rmtree(outputs[0], ignore_errors=True)
    if module.relocatable:
        image = build_dir / module.file.replace(".PRX", ".abs.prx")
        subprocess.run([sys.executable, f"{psp}/prx_reloc.py", str(orig_dir / module.file),
                        str(image), "--absolute"], check=True, cwd=ROOT)
    subprocess.run([sys.executable, "-m", "splat", "split", str(config_dir / module.splat)],
                   check=True, cwd=ROOT, stdout=subprocess.DEVNULL)
    for f, (data, stat) in before.items():
        if f.is_file() and f.read_bytes() == data:
            os.utime(f, ns=(stat.st_atime_ns, stat.st_mtime_ns))
    stamp.parent.mkdir(parents=True, exist_ok=True)
    stamp.write_text(state())
    return True


def split_modules() -> None:
    """Split the modules that need it, several at a time (each splat is one process)."""
    with ThreadPoolExecutor(max_workers=max(1, (os.cpu_count() or 2) // 2)) as pool:
        ran = list(pool.map(split, modules()))
    print(f"splat: {sum(ran)} of {len(ran)} modules split")


def modules() -> list[project.Module]:
    """Modules of decomp.toml that this version has a splat config for."""
    return [m for m in project.MODULES.values() if (ROOT / config_dir / m.splat).is_file()]


def source_module(source: str) -> str:
    """Module a source of src/ belongs to: src/overlays/<module>/... for an overlay
    (they share load addresses, so the address of a unit does not tell), the main
    module for the rest."""
    parts = Path(source).parts
    if len(parts) > 3 and parts[:2] == ("src", "overlays"):
        return parts[2]
    return project.DEFAULT_MODULE


def undefined_symbols(module: project.Module) -> list[Path]:
    """Symbol files passed to ld for one module: the two splat writes (its yaml options),
    then config/<version>/<module>.aliases.ld if present (hand-written `a = b;` lines for
    symbols a C++ unit emits under another name, such as a pointer to member, and
    `label = base + offset;` lines for labels inside a global the C defines whole)."""
    options = split_options(module.splat)
    files = [Path(options[k]) for k in ("undefined_syms_auto_path", "undefined_funcs_auto_path")]
    aliases = config_dir / f"{module.name}.aliases.ld"
    if (ROOT / aliases).is_file():
        files.append(aliases)
    return files


def linker_inputs(ld_script: Path) -> list[str]:
    """Object files named in a splat linker script, in order."""
    objs = []
    for line in (ROOT / ld_script).read_text().splitlines():
        line = line.strip()
        if line.startswith(posix(build_dir)) and "(" in line:
            obj = line.split("(")[0]
            if obj not in objs:
                objs.append(obj)
    return objs


def function_vram(path: Path) -> int:
    """vram of the first instruction of a splat function file."""
    m = re.search(r"/\* [0-9A-F]+ ([0-9A-F]{8}) ", (ROOT / path).read_text())
    return int(m.group(1), 16) if m else 0


def interior_labels(module: str) -> dict[str, str]:
    """Labels of the module's aliases file written `label = base + offset;`: field
    references the C defines as part of one larger global (alias -> base)."""
    path = ROOT / config_dir / f"{module}.aliases.ld"
    if not path.is_file():
        return {}
    return {m.group(1): m.group(2) for m in
            re.finditer(r"^(\w+) = (\w+) \+ 0x[0-9A-Fa-f]+;", path.read_text(), re.M)}


def merge_interior_labels(module: str, text: str) -> str:
    """Data of the target with each interior label folded into its base symbol, as the
    C defines them: the alias labels go, and the base ends where its last alias ended."""
    aliases = interior_labels(module)
    for base in set(aliases.values()):
        names = {base} | {a for a, b in aliases.items() if b == base}
        ends = [m for m in re.finditer(r"^enddlabel (\w+)\n", text, re.M) if m.group(1) in names]
        if not ends:
            continue
        last = ends[-1].start()
        head = re.sub(r"^(d|endd)label (\w+)\n",
                      lambda m: "" if m.group(2) in names and m.group(0) != f"dlabel {base}\n"
                      else m.group(0), text[:last], flags=re.M)
        text = head + f"enddlabel {base}\n" + text[ends[-1].end():]
    return text


@functools.cache
def function_names(module: str) -> dict[int, str]:
    """Functions of a module, as its split names them: address -> name."""
    names = {}
    for f in (ROOT / "asm" / version / module).rglob("*.s"):
        if m := re.fullmatch(r"func_([0-9A-F]{8})(?:_\w+)?", f.stem):
            names[int(m.group(1), 16)] = f.stem  # the file of one function: no need to read it
            continue
        for m in re.finditer(r"^glabel (\w+)\n(?:\s*\n)*\s*/\* [0-9A-F]+ ([0-9A-F]{8}) ", f.read_text(), re.M):
            names[int(m.group(2), 16)] = m.group(1)
    return names


def write_detached_asm(module: str, unit: str, elsewhere: set) -> Path:
    """Original of the virtual tables of one unit of another module. The split of this
    module writes the addresses of that one as numbers: they get the names that its sources
    use, with the suffix of the module only for its own functions ([compiler] member_names). The addresses of the functions of
    a third module are added to `elsewhere`."""
    text = (ROOT / "asm" / version / module / "data" / f"{unit}.vtables.s").read_text()
    names = function_names(source_module(f"src/{unit}.cpp"))
    here = function_names(module)

    def word(m: re.Match) -> str:
        address = int(m.group(2), 16)
        name = here.get(address) or names.get(address)
        if name is None:
            elsewhere.add(address)
        return m.group(1) + (name or f"func_{address:08X}")

    text = re.sub(r"(\.word\s+)(?:0x|D_|func_)([0-9A-F]{8})(?<!0{8})\b\w*", word, text)
    out = build_dir / "target" / f"{unit}.vtables.s"
    (ROOT / out).parent.mkdir(parents=True, exist_ok=True)
    write_if_changed(ROOT / out, re.sub(r"^nonmatching \S+\n", "", text, flags=re.M))
    return out


def write_target_asm(module: str, unit: str) -> Path | None:
    """Assembly of the original functions of one C unit, in address order, then the
    data splat wrote for it (`.data, <unit>` entries and the like), so that objdiff
    compares the unit's data too."""
    asm_root = Path("asm") / version / module
    funcs = [f for d in ("matchings", "nonmatchings") for f in (ROOT / asm_root / d / unit).glob("*.s")]
    data = sorted((ROOT / asm_root / "data" / Path(unit).parent).glob(f"{Path(unit).name}.*.s"))
    if funcs:
        # the function files already hold the rodata splat migrated into them
        data = [f for f in data if not f.name.endswith(".rodata.s")]
    if not funcs and not data:
        return None
    funcs = sorted((f.relative_to(ROOT) for f in funcs), key=function_vram)
    out = build_dir / "target" / f"{unit}.s"
    (ROOT / out).parent.mkdir(parents=True, exist_ok=True)
    lines = ['.include "macro.inc"', ".set noat", ".set noreorder", '.section .text, "ax"']
    # Copied, not included: assemble.py turns VFPU instructions into words in this file only
    # (each data file opens its own section; its include of macro.inc is already above;
    # `nonmatching` would add a `D_x.NON_MATCHING` symbol objdiff counts as unmatched data)
    data_text = [re.sub(r'^(\.include "macro\.inc"|nonmatching \S+)\n', "", f.read_text(), flags=re.M)
                 for f in data]
    data_text = [merge_interior_labels(module, t) for t in data_text]
    text = "\n".join(lines + [(ROOT / f).read_text() for f in funcs] + data_text) + "\n"
    # Jump tables: the compiler's object refers to `function + offset`, GNU as would
    # turn a local label into `.text + offset`, and objdiff compares the addends as
    # data. Write each entry the compiler's way so that an identical table scores 100 %.
    spans = [(int(m.group(3), 16), int(m.group(2), 16), m.group(1)) for m in
             re.finditer(r"^nonmatching (\w+), 0x([0-9A-Fa-f]+)\n+glabel \1\n\s*/\* [0-9A-F]+ ([0-9A-F]{8}) ",
                         text, re.M)]

    def entry(m: re.Match) -> str:
        addr = int(m.group(2), 16)
        for start, size, name in spans:
            if start <= addr < start + size:
                return f"{m.group(1)}{name} + 0x{addr - start:X}"
        return m.group(0)

    # (the labels of an overlay end with the name of the module: `.L09CBCC74_game_sub`)
    text = re.sub(r"(\.word\s+)\.L([0-9A-F]{8})(?:_\w+)?\b", entry, text)
    write_if_changed(ROOT / out, text)
    return out


def write_objdiff(units: list[dict]) -> None:
    config = {
        "min_version": "2.3.2",
        "custom_make": "ninja",
        "build_base": True,
        "build_target": False,
        "watch_patterns": ["*.c", "*.h", "*.py", "*.yaml", "*.txt", "*.toml"],
        "units": units,
    }
    write_if_changed(ROOT / "objdiff.json", json.dumps(config, indent=2) + "\n")


def main() -> None:
    # written at the end: a split that fails must not leave a short build.ninja, with
    # which ninja answers "no work to do" and exits with 0
    text = io.StringIO()
    n = ninja_syntax.Writer(text, width=120)
    n.comment("Generated by tools/configure.py, do not edit")
    n.variable("ninja_required_version", "1.10")
    n.variable("python", python)
    n.variable("as_flags", AS_FLAGS)
    n.variable("ld_flags", LD_FLAGS)
    n.variable("cc_flags", CC_FLAGS)
    n.newline()

    binutils_stamp = binutils_dir / f"{BINUTILS_PREFIX}as{platform.exe}"
    n.rule("download_binutils",
           f"$python {psp}/download_tool.py binutils {BINUTILS_TAG} --path {posix(binutils_dir)}",
           description=f"DOWNLOAD binutils {BINUTILS_TAG}")
    n.build(posix(binutils_stamp), "download_binutils")
    n.rule("download_objdiff",
           f"$python {psp}/download_tool.py objdiff {OBJDIFF_VERSION} --path $out",
           description="DOWNLOAD objdiff-cli")
    n.build(f"objdiff-cli{platform.exe}", "download_objdiff")
    cc = compiler_dir / CC_EXE
    n.rule("download_compiler",
           f"$python {psp}/download_tool.py compiler {COMPILER} --path {posix(compiler_dir)}",
           description=f"DOWNLOAD {COMPILER}")
    n.build(posix(cc), "download_compiler")
    cc_deps = [posix(cc), f"{psp}/compile.py"]
    if platform.system == "windows":
        cc_command = str(cc)
    else:
        n.rule("download_wibo", f"$python {psp}/download_tool.py wibo {WIBO_VERSION} --path $out",
               description="DOWNLOAD wibo")
        n.build("tools/wibo", "download_wibo")
        cc_deps.append("tools/wibo")
        cc_command = f"tools/wibo {posix(cc)}"
    # [compiler.dirs]: a GCC with its own assembler, all three programs in one folder
    # (cc1, driver, as) given to the driver with -B; native on every platform
    rule_deps = {"cc": cc_deps}
    downloads = set()
    for i, (d, s) in enumerate(compiler_dirs()):
        # e_flags: the ELF flags the object takes (compile.py --e-flags)
        e_flags = f"--e-flags {s['e_flags']} " if s.get("e_flags") else ""
        # rename_sections: as in [compiler], for the objects of this directory
        e_flags += "".join(f"--rename-section {r} " for r in s.get("rename_sections", []))
        if "linux32" in s:
            folder = Path("tools") / "compilers" / s["linux32"]
            exe = folder / "bin" / "psp-gcc"
            if posix(exe) not in downloads:  # several directories may share a compiler
                n.rule(f"download_dir{i}",
                       f"$python {psp}/download_tool.py compiler {s['linux32']} --path {posix(folder)}",
                       description=f"DOWNLOAD {s['linux32']}")
                n.build(posix(exe), f"download_dir{i}")
                downloads.add(posix(exe))
            if "linux32_patch" in s:  # a corrected copy, made by a script of the project
                source, source_exe = folder, exe
                folder = Path("tools") / "compilers" / s["linux32_name"]
                exe = folder / "bin" / "psp-gcc"
                n.rule(f"patch_dir{i}",
                       f"$python {s['linux32_patch']} {posix(source)} {posix(folder)}",
                       description=f"PATCH {s['linux32_name']}")
                n.build(posix(exe), f"patch_dir{i}", implicit=[posix(source_exe), s["linux32_patch"]])
            n.rule(f"cc_dir{i}",
                   f"$python {psp}/compile.py --depfile $out.d ${{cc_wrap}}{e_flags}{posix(tool('objcopy'))} $out "
                   f"$python {psp}/linux32_cc.py {posix(folder)} {s['flags']} ${{file_flags}}-Iinclude -c -o $out $in",
                   description="CC $in", depfile="$out.d", deps="gcc")
            rule_deps[f"cc_dir{i}"] = [posix(exe), f"{psp}/compile.py", f"{psp}/linux32_cc.py"]
            continue
        if "linux" in s:
            n.rule(f"cc_dir{i}",
                   f"$python {psp}/compile.py --depfile $out.d ${{cc_wrap}}{e_flags}{posix(tool('objcopy'))} $out "
                   f"$python tools/common/linux_run.py {s['linux']} {s['flags']} ${{file_flags}}-Iinclude -c -o $out $in",
                   description="CC $in", depfile="$out.d", deps="gcc")
            rule_deps[f"cc_dir{i}"] = [f"{psp}/compile.py", "tools/common/linux_run.py"]
            continue
        folder = Path("tools") / "compilers" / s["release"]
        exe = folder / f"{s['exe']}{platform.exe}"
        n.rule(f"download_dir{i}",
               f"$python {psp}/download_tool.py psp-gcc {s['release']} --path {posix(folder)}",
               description=f"DOWNLOAD {s['release']}")
        n.build(posix(exe), f"download_dir{i}")
        n.rule(f"cc_dir{i}",
               f"$python {psp}/compile.py --depfile $out.d ${{cc_wrap}}{e_flags}{posix(tool('objcopy'))} $out {posix(exe)} "
               f"-B{posix(exe.parent)}/ -c {s['flags']} ${{file_flags}}-Iinclude -Isrc -o $out $in",
               description="CC $in", depfile="$out.d", deps="gcc")
        rule_deps[f"cc_dir{i}"] = [posix(exe), f"{psp}/compile.py"]
    n.newline()

    n.rule("as", f"$python {psp}/assemble.py ${{as_wrap}}{posix(tool('as'))} $in $out $as_flags",
           description="AS $in")
    renames = "".join(f"--rename-section {r} " for r in project.CONFIG["compiler"].get("rename_sections", []))
    n.rule("cc", f"$python {psp}/compile.py --depfile-mw $out.d ${{cc_wrap}}{renames}{posix(tool('objcopy'))} $out {posix(cc_command)} -c $cc_flags -o $out $in",
           description="CC $in", depfile="$out.d", deps="gcc")
    n.rule("detached", f"$python {psp}/detached.py .vtables $elf $in $out", description="TABLES $out")
    n.rule("bin", f"{tool('objcopy')} -I binary -O elf32-littlemips -B mips $in $out",
           description="BIN $in")
    n.rule("ld", f"$python {psp}/link.py {posix(tool('ld'))} $script $map $out $ld_flags $undefined",
           description="LD $out")
    n.rule("objcopy", f"{tool('objcopy')} -O binary $in $out", description="OBJCOPY $out")
    n.rule("relative", f"$python {psp}/prx_reloc.py $in $out --relative", description="PRX $out")
    n.rule("check", f"$python tools/common/sha1.py $in", description="CHECK $in")
    n.rule("configure", f"$python tools/configure.py --version {version}",
           description="CONFIGURE", generator=True)
    n.newline()

    objdiff = r".\objdiff-cli.exe" if platform.system == "windows" else "./objdiff-cli"
    n.rule("report", f"{objdiff} report generate -o $out", description="REPORT $out")
    n.newline()

    # the assembly passes through these scripts: a change must assemble again
    as_deps = [posix(binutils_stamp), f"{psp}/assemble.py", f"{psp}/vfpu_words.py"]
    outputs = []
    units = []
    unit_objs = []
    nonmatching = []
    module_sources = {}
    for source in sorted(p.relative_to(ROOT).as_posix() for ext in ("c", "cpp")
                         for p in (ROOT / "src").rglob(f"unit_*.{ext}")):
        module_sources.setdefault(source_module(source), []).append(source)
    if not args.no_split:
        split_modules()
    for module in modules():
        elsewhere = set()  # functions of a third module in the tables of write_detached_asm
        ld_script = build_dir / f"{module.name}.ld"
        if not (ROOT / ld_script).exists():
            split(module)
        objs = linker_inputs(ld_script)
        for obj in objs:
            # build/<v>/asm/.../x.s.o <- asm/.../x.s ; build/<v>/src/.../x.c.o <- src/.../x.c ;
            # build/<v>/bin/x.bin.o <- build/<v>/bin/x.bin
            src = obj[:-2]
            if src.endswith(".s"):
                # a code piece of a module that aligns its functions starts on that boundary
                text_align = module.section_align.get(".text")
                as_vars = ({"as_wrap": f"--text-align {text_align} "}
                           if text_align and Path(src).name.startswith("text") else None)
                n.build(obj, "as", src[len(posix(build_dir)) + 1:], implicit=as_deps, variables=as_vars)
                if Path(src).name.startswith("text"):
                    # code not split into units yet
                    units.append({"name": f"asm/{module.name}/{Path(src).stem}", "target_path": obj,
                                  "metadata": {"complete": False, "auto_generated": True}})
                    unit_objs.append(obj)
                elif Path(src).parent.name == "data" and not src.endswith(".bss.s"):
                    # data not moved into units yet (.data, .rodata): counted in the report
                    units.append({"name": f"asm/{module.name}/data/{Path(src).stem}", "target_path": obj,
                                  "metadata": {"complete": False, "auto_generated": True}})
                    unit_objs.append(obj)
            elif src.endswith((".c", ".cpp")):
                source = src[len(posix(build_dir)) + 1:]
                n.build(obj, cc_rule(source), source, implicit=rule_deps[cc_rule(source)] + member_deps(source, module) + [posix(binutils_stamp)],
                        variables=cc_variables(source, module))
                unit = Path(source).with_suffix("").relative_to("src").as_posix()
                target_asm = write_target_asm(module.name, unit)
                # A C unit holds matched functions only, so it is always linked from source
                unit_entry = {"name": unit, "base_path": obj,
                              "metadata": {"complete": True, "source_path": source}}
                if target_asm:
                    target_obj = posix(build_dir / "target" / f"{unit}.o")
                    n.build(target_obj, "as", posix(target_asm), implicit=as_deps)
                    unit_entry["target_path"] = target_obj
                    unit_objs.append(target_obj)
                units.append(unit_entry)
                unit_objs.append(obj)
            elif src.endswith(".vtables"):
                # the virtual tables of a unit of another module, with the addresses of its link
                unit = Path(src).relative_to(build_dir / "src").with_suffix("").as_posix()
                elf = posix(build_dir / f"{source_module(f'src/{unit}.cpp')}.elf")
                n.build(obj, "detached", f"{src[:-len('.vtables')]}.cpp.o", implicit=[elf, f"{psp}/detached.py"],
                        variables={"elf": elf})
                target_obj = posix(build_dir / "target" / f"{unit}.vtables.o")
                n.build(target_obj, "as", posix(write_detached_asm(module.name, unit, elsewhere)), implicit=as_deps)
                units.append({"name": f"{unit}.vtables", "base_path": obj, "target_path": target_obj,
                              "metadata": {"complete": True, "source_path": f"src/{unit}.cpp"}})
                unit_objs += [target_obj, obj]
            else:
                n.build(obj, "bin", src, implicit=[posix(binutils_stamp)])
        # NonMatching units: a source of src/ the linker script does not name. Its
        # functions stay linked from the assembly piece that starts at the same address
        # (`text_<addr>.s`, its own subsegment in the splat yaml); the source is compiled
        # for the report only, compared with that piece.
        linked = {Path(o[:-2]).relative_to(build_dir).as_posix() for o in objs}
        asm_dir = Path("asm") / version / module.name
        for source in module_sources.get(module.name, []):
            if source in linked:
                continue
            addr = Path(source).stem[len("unit_"):]
            piece = posix(asm_dir / f"text_{addr}.s")
            target_obj = posix(build_dir / piece) + ".o"
            if target_obj not in objs:
                continue  # another module's, or no piece starts there yet
            obj = posix(build_dir / source) + ".o"
            n.build(obj, cc_rule(source), source, implicit=rule_deps[cc_rule(source)] + member_deps(source, module) + [posix(binutils_stamp)],
                    variables=cc_variables(source, module))
            unit = Path(source).with_suffix("").relative_to("src").as_posix()
            units = [u for u in units if u.get("target_path") != target_obj]
            units.append({"name": unit, "base_path": obj, "target_path": target_obj,
                          "metadata": {"complete": False, "source_path": source}})
            unit_objs.append(obj)
            nonmatching.append(source)
        elf = build_dir / f"{module.name}.elf"
        undefined = undefined_symbols(module)
        if elsewhere:
            # splat lists the symbols that code uses: not those of these tables only
            tables = build_dir / f"{module.name}.undefined_tables.ld"
            write_if_changed(ROOT / tables, "".join(f"PROVIDE(func_{a:08X} = 0x{a:08X});\n" for a in sorted(elsewhere)))
            undefined.append(tables)
        n.build(posix(elf), "ld", objs, implicit=[posix(ld_script), f"{psp}/link.py"] + [posix(u) for u in undefined],
                variables={"script": posix(ld_script), "map": posix(elf.with_suffix(".map")),
                           "undefined": " ".join(f"-T {posix(u)}" for u in undefined)})
        out = build_dir / module.file
        if module.relocatable:
            image = build_dir / f"{module.name}.bin"
            n.build(posix(image), "objcopy", posix(elf))
            n.build(posix(out), "relative", posix(image))
        else:
            n.build(posix(out), "objcopy", posix(elf))
        outputs.append(posix(out))
        n.newline()

    # a source that this version does not link yet is fine; one that does not exist is not
    unused = sorted(source for source in set(drop_functions()) - dropping if not (ROOT / source).is_file())
    if unused:
        sys.exit(f"decomp.toml: [compiler.drop_functions]: no source {', '.join(unused)}")
    unused = sorted(source for source in set(drop_functions(EXTERN_FUNCTIONS, "extern_functions")) - extern_used
                    if not (ROOT / source).is_file())
    if unused:
        sys.exit(f"decomp.toml: [compiler.extern_functions]: no source {', '.join(unused)}")
    n.build("check", "check", posix(config_dir / "build.sha1"), implicit=outputs)

    write_objdiff(units)
    report = posix(build_dir / "report.json")
    n.build(report, "report", "objdiff.json", implicit=[f"objdiff-cli{platform.exe}"] + unit_objs)
    n.build("report", "phony", report)
    n.newline()

    # splat reads the symbol files too: a change must split again
    split_inputs = [posix(config_dir / m.splat) for m in modules()]
    split_inputs += [posix(p.relative_to(ROOT)) for p in sorted((ROOT / config_dir).glob("symbol_addrs*.txt"))]
    split_inputs += [posix(p.relative_to(ROOT)) for p in sorted((ROOT / config_dir).glob("reloc_addrs*.txt"))]
    n.build("build.ninja", "configure", implicit=["tools/configure.py", "decomp.toml"] + split_inputs)
    n.build("all", "phony", ["check"])
    n.default("all")
    (ROOT / "build.ninja").write_text(text.getvalue(), encoding="utf-8", newline="\n")
    print("build.ninja written" + (f" ({len(nonmatching)} NonMatching units)" if nonmatching else ""))


main()
