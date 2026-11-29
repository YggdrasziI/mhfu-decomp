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

NonMatching units: a `src/unit_<addr>.c` that the splat yaml does not name (the code
is still the assembly subsegment `text_<addr>`, which must start at the same address
and end with the unit) is compiled and compared with that piece for the report, but
not linked: its functions show their match percentage in objdiff while the image
keeps the original code. The unit is switched to a `c` subsegment once every
function matches.
"""

import argparse
import json
import re
import shutil
import subprocess
import sys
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
WIBO_VERSION = "1.2.0"  # runs the Windows compiler on Linux and macOS
# Metrowerks for PSP ([compiler] of decomp.toml, notes/COMPILER.md)
COMPILER = project.CONFIG["compiler"]["name"]
CC_EXE = project.CONFIG["compiler"]["exe"]
CC_FLAGS = project.CONFIG["compiler"]["flags"] + " -Iinclude -Isrc"
# extra flags for the sources of a directory ([compiler.dir_flags] of decomp.toml)
DIR_FLAGS = project.CONFIG["compiler"].get("dir_flags", {})
# functions removed from the object of a source ([compiler.drop_functions])
DROP_FUNCTIONS = project.CONFIG["compiler"].get("drop_functions", {})

AS_FLAGS = "-EL -march=mips32r2 -mabi=32 -G0 -no-pad-sections -Iinclude"
LD_FLAGS = "-EL --no-check-sections"


parser = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
parser.add_argument("-v", "--version", choices=project.VERSIONS, default=project.DEFAULT_VERSION)
parser.add_argument("--binutils", type=Path, help="Directory of pre-installed binutils")
parser.add_argument("--no-split", action="store_true",
                    help="Do not run splat (use the existing asm/ and linker script)")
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


def drop_functions() -> dict[str, list[str]]:
    """[compiler.drop_functions] as {source: functions}, checked."""
    ok = isinstance(DROP_FUNCTIONS, dict) and all(
        isinstance(names, list) and names and all(isinstance(f, str) and f for f in names)
        for names in DROP_FUNCTIONS.values())
    if not ok:
        sys.exit("decomp.toml: [compiler.drop_functions] must be a table of lists of function names")
    return {Path(source.replace("\\", "/")).as_posix(): names for source, names in DROP_FUNCTIONS.items()}


dropping = set()  # sources of [compiler.drop_functions] that a compile used


def cc_variables(source: str, module: project.Module) -> dict | None:
    """ninja variables of one compile: the flags of the source's directories, if any
    (the most specific directory last, so that its flags win), the functions that
    compile.py removes from its object and the module's alignment of .text."""
    extra = [ninja_syntax.escape(flags) for d, flags in dir_flags() if source.startswith(d + "/")]
    variables = {"cc_flags": " ".join(["$cc_flags"] + extra)} if extra else {}
    dropped = drop_functions().get(source, [])
    if dropped:
        dropping.add(source)
        variables["cc_wrap"] = "".join(f"--drop-function {ninja_syntax.escape(f)} " for f in dropped)
    for section, align in module.section_align.items():
        variables["cc_wrap"] = variables.get("cc_wrap", "") + f"--section-align {section}={align} "
    return variables or None


def split(module: project.Module) -> None:
    """Run splat for one module (PRX: on its absolute image)."""
    # splat does not delete files of subsegments that were renamed or split
    shutil.rmtree(ROOT / "asm" / version / module.name, ignore_errors=True)
    if module.relocatable:
        image = build_dir / module.file.replace(".PRX", ".abs.prx")
        subprocess.run([sys.executable, f"{psp}/prx_reloc.py", str(orig_dir / module.file),
                        str(image), "--absolute"], check=True, cwd=ROOT)
    subprocess.run([sys.executable, "-m", "splat", "split", str(config_dir / module.splat)],
                   check=True, cwd=ROOT, stdout=subprocess.DEVNULL)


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
    symbols a C++ unit emits under another name, such as a pointer to member)."""
    options = yaml.safe_load((ROOT / config_dir / module.splat).read_text())["options"]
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


def write_target_asm(module: str, unit: str) -> Path | None:
    """Assembly of the original functions of one C unit, in address order."""
    asm_root = Path("asm") / version / module
    funcs = [f for d in ("matchings", "nonmatchings") for f in (ROOT / asm_root / d / unit).glob("*.s")]
    if not funcs:
        return None
    funcs = sorted((f.relative_to(ROOT) for f in funcs), key=function_vram)
    out = build_dir / "target" / f"{unit}.s"
    (ROOT / out).parent.mkdir(parents=True, exist_ok=True)
    lines = ['.include "macro.inc"', ".set noat", ".set noreorder", '.section .text, "ax"']
    # Copied, not included: assemble.py turns VFPU instructions into words in this file only
    text = "\n".join(lines + [(ROOT / f).read_text() for f in funcs]) + "\n"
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

    text = re.sub(r"(\.word\s+)\.L([0-9A-F]{8})\b", entry, text)
    (ROOT / out).write_text(text, newline="\n")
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
    (ROOT / "objdiff.json").write_text(json.dumps(config, indent=2) + "\n", newline="\n")


def main() -> None:
    n = ninja_syntax.Writer(open(ROOT / "build.ninja", "w", newline="\n"), width=120)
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
    n.newline()

    n.rule("as", f"$python {psp}/assemble.py ${{as_wrap}}{posix(tool('as'))} $in $out $as_flags",
           description="AS $in")
    renames = "".join(f"--rename-section {r} " for r in project.CONFIG["compiler"].get("rename_sections", []))
    n.rule("cc", f"$python {psp}/compile.py ${{cc_wrap}}{renames}{posix(tool('objcopy'))} $out {posix(cc_command)} -c $cc_flags -o $out $in",
           description="CC $in")
    n.rule("bin", f"{tool('objcopy')} -I binary -O elf32-littlemips -B mips $in $out",
           description="BIN $in")
    n.rule("ld", f"{tool('ld')} $ld_flags -T $script $undefined -Map $map -o $out",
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
    for module in modules():
        ld_script = build_dir / f"{module.name}.ld"
        if not args.no_split or not (ROOT / ld_script).exists():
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
                n.build(obj, "cc", source, implicit=cc_deps + [posix(binutils_stamp)],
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
            else:
                n.build(obj, "bin", src, implicit=[posix(binutils_stamp)])
        # NonMatching units: a source of src/ the linker script does not name. Its
        # functions stay linked from the assembly piece that starts at the same address
        # (`text_<addr>.s`, its own subsegment in the splat yaml); the source is compiled
        # for the report only, compared with that piece.
        linked = {Path(o[:-2]).relative_to(build_dir).as_posix() for o in objs}
        asm_dir = Path("asm") / version / module.name
        for source in sorted(p.relative_to(ROOT).as_posix() for ext in ("c", "cpp")
                             for p in (ROOT / "src").rglob(f"unit_*.{ext}")):
            if source in linked or source_module(source) != module.name:
                continue
            addr = Path(source).stem[len("unit_"):]
            piece = posix(asm_dir / f"text_{addr}.s")
            target_obj = posix(build_dir / piece) + ".o"
            if target_obj not in objs:
                continue  # another module's, or no piece starts there yet
            obj = posix(build_dir / source) + ".o"
            n.build(obj, "cc", source, implicit=cc_deps + [posix(binutils_stamp)],
                    variables=cc_variables(source, module))
            unit = Path(source).with_suffix("").relative_to("src").as_posix()
            units = [u for u in units if u.get("target_path") != target_obj]
            units.append({"name": unit, "base_path": obj, "target_path": target_obj,
                          "metadata": {"complete": False, "source_path": source}})
            unit_objs.append(obj)
            nonmatching.append(source)
        elf = build_dir / f"{module.name}.elf"
        undefined = undefined_symbols(module)
        n.build(posix(elf), "ld", objs, implicit=[posix(ld_script)] + [posix(u) for u in undefined],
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
    print("build.ninja written" + (f" ({len(nonmatching)} NonMatching units)" if nonmatching else ""))


main()
