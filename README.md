Monster Hunter Freedom Unite (PSP)
==================================

> [!IMPORTANT]
> AI Disclosure:
> AI was used for the following tasks:
> - Writing commentary (primarily translating into English and formatting).
> - Documenting and citing the various sources used in the project (see PROVENANCE.md, REFERENCE.md, and more generally the files contained within the "notes" directory).
> - Writing code (C, C++, Python, etc.—I used it as a tool) and reviewing my own work (yes, some code was written by AI, but it was verified by a human; I didn't simply type "Claude, decompile this for me").

A work-in-progress matching decompilation of Monster Hunter Freedom Unite (Monster
Hunter Portable 2nd G) for the PlayStation Portable, built with
[splat](https://github.com/ethteck/splat) and the shared
[psp-decomp-tools](https://github.com/YggdrasziI/psp-decomp-tools) and
[decomp-tools](https://github.com/YggdrasziI/decomp-tools).

> [!NOTE]
> No port to PC or other platforms is planned for the time being, but should that change, the link will appear here

This repository does **not** contain any game assets or assembly whatsoever. An
existing copy of the game is required.

Supported versions (the ISO is the only input; `tools/extract.py` takes
`PSP_GAME/SYSDIR/BOOT.BIN` out of it, and the build rebuilds that file):

Version   | Release | ISO SHA1 | Built `BOOT.BIN` SHA1
--------- | ------- | -------- | ---------------------
ULES01213 | Monster Hunter Freedom Unite (Europe), `DISC_VERSION 1.01` | `b67f57e2ea0d5a31d3c58eb0c7e54c4ef47ea838` | `439f0a3454c14225dcbaa457d3102f5be65f1690`
ULUS10391 | Monster Hunter Freedom Unite (USA), `DISC_VERSION 1.01` | `f5cb0eaebbf5008bd8d486832229ae97a16bbee6` | `518673c61ef41b4906cedfbe93811d2a974be793`
ULJM05500 | Monster Hunter Portable 2nd G (Japan) | `951d1a360eec83af294a7a51ec4bba08f8633a6e` | `de96bd007ef69b59af9188bee5e7de53987ea2b6`

Progress
========

| Release | Disc ID | Progress |
|---|---|---|
| Monster Hunter Freedom Unite (Europe) | `ULES01213` | [![Whole game](progress/ULES01213/whole.svg)](notes/PROGRESS.md) |
| Monster Hunter Freedom Unite (USA) | `ULUS10391` | not measured yet |
| Monster Hunter Portable 2nd G (Japan) | `ULJM05500` | not measured yet |

[![Progress map](progress/ULES01213/map.svg)](notes/PROGRESS.md)

The badge and the map count the perfectly matched code of the whole game: `BOOT.BIN`
and the 298 overlays, the ones not built yet counting as unmatched. On the map, each
block is sized by its bytes of code: `BOOT.BIN` by region, the overlays by group, the
smallest parts folded into one tile. The Data panel below them sizes each module
by its initialised data, the stage overlays as one tile; data counts as matched when
objdiff finds every symbol of the original, not only the same bytes. The card in
[`notes/PROGRESS.md`](notes/PROGRESS.md) gives the same counts as bars, with data and
functions. After `ninja report`, `python tools/common/progress_badges.py --record`
redraws `progress/ULES01213/` and adds the current commit to
`progress/ULES01213/history.csv`; `notes/PROGRESS.md` logs the milestones.

Dependencies
============

- [Python](https://www.python.org/downloads/) 3.11+ in `%PATH%`, then
  `pip install -r tools/requirements.txt`.
- [ninja](https://github.com/ninja-build/ninja/releases) in `%PATH%`
  (`pip install ninja` works too).
- [7-Zip](https://www.7-zip.org/) to extract the ISO.
- On Windows use native tooling, except for two compilers. Sony's GCC 3.3.3 (the
  sources of `src/gcc3`, `src/gcc3_ins` and `src/gcc3_o2`) is a 32-bit Linux program, run through the default WSL
  distribution. It needs the 32-bit C library there, as on Linux (Ubuntu, Debian:
  `dpkg --add-architecture i386`, then `apt-get install libc6:i386`).
  The GCC 4.0.4 of `src/gcc404` is a Linux program too, built from source once:
  `sh tools/build_gcc404.sh`, in WSL on Windows (its header lists the packages it needs).

The MIPS binutils, the compilers (from the decomp.me compiler archive), wibo (on Linux
and macOS) and objdiff-cli are downloaded by the first `ninja` run.

Building
========

1. Clone with the shared tools:

   ```
   git clone --recursive https://github.com/YggdrasziI/mhfu-decomp.git
   ```

2. Copy the ISO to `orig/<version>/` (any file name ending in `.iso`).
3. Run:

   ```
   python tools/extract.py --version <version>
   python tools/configure.py --version <version>
   ninja
   ```

   A build ends with `build/<version>/BOOT.BIN: OK`. The version defaults to
   `ULES01213`.
4. `ninja report` writes the objdiff report (`build/<version>/report.json`);
   `objdiff.json` is there for the objdiff GUI.

Contributors: `python tools/common/check_traces.py --install-hooks` installs the
pre-commit checks.

Documentation
=============

- `SPEC.md`: target executable, toolchain, build pipeline, acceptance criteria, naming.
- `notes/`: compiler evidence, overlays, references and provenance of reused code.
