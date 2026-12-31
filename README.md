# Mount & Blade: Warband 1.174, decompiled

**English** · [简体中文](README.zh-CN.md)

[Compare functions online](https://fldicoahkiin.github.io/warband-decompiled/) · [Download the complete ZIP](https://github.com/Fldicoahkiin/warband-decompiled/releases/download/1.174/warband-decompiled-1.174.zip)

This directory holds the decompiled main program of Mount & Blade: Warband 1.174 for Windows, macOS and Linux. Every function has a file of its own, filed under its class. All three platforms share one directory layout, so that a function can be compared across them.

> **Scope of use.** The code is the copyright of TaleWorlds Entertainment. This directory is for private study on this computer and must not be published, shared or uploaded. See the [disclaimer](DISCLAIMER.md).

[1 Documents](#documents) · [2 Binaries](#binaries) · [3 Layout](#layout) · [4 Method](#method) · [5 Reading the code](#reading) · [6 Index by feature](#index) · [7 Number of functions](#coverage) · [8 Notes for reading](#limits) · [9 Related work](#related)

<a id="documents"></a>
## 1 Documents

| Document | Contents | Status |
|---|---|---|
| [DIFFERENCES.md](DIFFERENCES.md) | Functional differences between the platforms, their causes and technical details, in 16 sections | Complete |
| [OPERATIONS.md](OPERATIONS.md) | The purpose of the 1,043 script operations and their comparison on the three platforms, one by one | Complete |
| [reference/](reference/README.md) | Reference manual: 66 main classes and structures (1,424 fields), file formats of the game, settings, triggers, scripts called by the engine, multiplayer messages, tables of values | Complete; fields whose meaning is not settled are marked unknown or likely |
| [Functions by class](reference/functions/README.md) | 2,919 functions of 234 classes: parameters, address and size on the three platforms, links to the code | Complete |
| [DISCLAIMER.md](DISCLAIMER.md) | Ownership, restrictions, warranty | Complete |
| [from-1.011/](from-1.011/README.md) | What changed from Mount & Blade 1.011 to Warband 1.174, in seven parts: script operations, triggers and scripts, combat, campaign, data structures, file formats, engine | Complete |
| [compare/index.html](compare/index.html) | One function on three platforms, side by side; open with a double click | Complete |

<a id="binaries"></a>
## 2 Binaries

| | Windows | macOS | Linux |
|---|---|---|---|
| File | `mb_warband.exe` | `Mount and Blade` | `mb_warband_linux` |
| Format | PE32 | Mach-O | ELF |
| Architecture | x86, 32-bit | x86-64, 64-bit | x86-64, 64-bit |
| Size in bytes | 5,362,688 | 22,170,148 | 27,986,216 |
| Built with | Microsoft linker 9.0 | Xcode 9.4.1, SDK 10.13 | GCC 5.4.0 |
| Oldest system | — | macOS 10.9 | — |
| Function names | removed | removed | present, 12,897 |
| SHA-256, first 16 digits | `ff4a28c51bed49fe` | `890af55036a0526f` | `ed567634aa6d1ed2` |

Each platform has a document of its own with its libraries, files and limits: [Windows](windows/README.md), [macOS](mac/README.md), [Linux](linux/README.md).

All three come from licensed Steam installations and are unmodified. The Windows program was linked on 2018-09-11.

<a id="layout"></a>
## 3 Layout

```
decompiled/
├── linux/              Linux, with the original function names; the main reference
├── mac/                macOS
├── windows/            Windows
└── compare/            side-by-side comparison
```

Each platform directory is organized in the same way:

| Path | Contents |
|---|---|
| `game/<class>/` | Game logic. `Agent` is a person or horse in a scene, `Mission` a battle, `Party` a party on the campaign map |
| `game/_functions/` | Game functions that belong to no class |
| `engine/<class>/` | The engine layer: rendering, models, animation, sound and interface controls. Class names begin with `rgl` |
| `third_party/` | Libraries by others: Havok physics, texture loading, low-level networking |
| `unnamed/` | Functions whose name is unknown, named by address |
| `startup/` | Functions that run once when the program starts and fill tables and global variables with their first values |
| `functions.csv` | All functions with name, address, size and file; opens in Excel |

Where a class has several functions of one name (overloads), the second and later ones carry a number, as in `update_order_input.2.c`.

<a id="method"></a>
## 4 Method

1. **Decompilation.** Ghidra 12.2 analyzed each program automatically and exported every function as C-like pseudocode.
2. **Names.** The dynamic symbol table of the Linux program still holds the function names, which are used as they are. The macOS and Windows programs hold none. Their functions are paired with the Linux ones by unique strings, floating-point constants, global variables, the order of virtual tables, the entries of the script operation table, calls between functions and the structure of the code.
3. **Confidence.** For names that come from matching, `functions.csv` gives the evidence and how sure it is: `certain` means at least two independent kinds of evidence, `likely` means one. macOS and Windows were also matched directly, and 1,895 of 2,072 pairs agree with the result obtained through Linux. Comparing the script operations one by one brought up 4 wrong pairs among `certain`, which are corrected; a few of the other names may still be wrong, so read them together with the code. Functions without a match stay in `unnamed/`; nothing is guessed.

<a id="reading"></a>
## 5 Reading the code

The first line of every file gives the name of the function, platform and address. The rest is the output of the decompiler, unchanged and without added comments. It is pseudocode recovered from machine code, not the source code of TaleWorlds.

`functions.csv` of each platform lists the size of every function, the functions it calls, those that call it, and the basis of its name. The calls lead through a whole chain.

| Reliable | Lost |
|---|---|
| Arithmetic, order, conditions, constants, calls | Names of variables, comments, definitions of data structures |

Common notation:

| Notation | Meaning |
|---|---|
| `param_1`, `iVar2`, `uVar3` | Parameters and variables, numbered by the tool |
| `*(float *)(this + 0x1c4)` | A single-precision number at offset `0x1c4` of the current object, that is, a member variable |
| `DAT_01234567` | Data at a fixed address: a global variable, or a vector constant of 16 bytes. Single constants stand as numbers |
| `undefined4`, `undefined8` | 4 or 8 bytes of undetermined type |
| `Could not recover jumptable` with `Treating indirect jump as call` | The function ends by jumping to another one (a tail call). It is complete |

<a id="index"></a>
## 6 Index by feature

Paths are relative to `linux/`.

| Feature | Entry point |
|---|---|
| Strength of a blow | [game/Mission/compute_blow_magnitude.c](linux/game/Mission/compute_blow_magnitude.c) |
| Armor and final damage | [game/Agent/compute_blow_damage.c](linux/game/Agent/compute_blow_damage.c) |
| Movement speed | [game/Agent/get_ideal_speed_human.c](linux/game/Agent/get_ideal_speed_human.c) |
| Weapon speed | [game/Agent/get_weapon_speed.c](linux/game/Agent/get_weapon_speed.c) |
| Couched lance | [game/Agent/handle_couched_lance_readiness.c](linux/game/Agent/handle_couched_lance_readiness.c) |
| AI movement and behavior | [game/Agent/do_ai_movement.c](linux/game/Agent/do_ai_movement.c), [game/Agent/do_ai_simple_behavior.c](linux/game/Agent/do_ai_simple_behavior.c) |
| Camera in a scene | [game/Tactical_window/update_camera.c](linux/game/Tactical_window/update_camera.c) |
| Camera on the campaign map | [game/Map_window/update_map_camera.c](linux/game/Map_window/update_map_camera.c) |
| Party speed | [game/_functions/compute_party_speed.c](linux/game/_functions/compute_party_speed.c) |
| Battles between parties without the player | [game/Map_event/simulate_battle.c](linux/game/Map_event/simulate_battle.c) |
| Script operations, one by one | [game/Operation/run/](linux/game/Operation/run/README.md) |
| Achievements and Steam | [game/Achievement_manager/](linux/game/Achievement_manager/), [game/Steam_manager/](linux/game/Steam_manager/) |
| Terrain generation | [game/Terrain_generator/](linux/game/Terrain_generator/) |
| Multiplayer | [game/Server_network/](linux/game/Server_network/), [game/Client_network/](linux/game/Client_network/) |
| OpenGL rendering | [engine/rglOpenGL_effect/](linux/engine/rglOpenGL_effect/), [engine/rglRenderer/](linux/engine/rglRenderer/) |

<a id="coverage"></a>
## 7 Number of functions

<!-- counts -->

| Platform | `game` | `engine` | `third_party` | `unnamed` | `startup` | Total |
|---|---:|---:|---:|---:|---:|---:|
| Windows | 2,120 | 703 | 1,936 | 7,497 | 660 | 12,916 |
| macOS | 1,305 | 560 | 2,273 | 5,976 | 522 | 10,636 |
| Linux | 1,702 | 1,217 | 9,989 | 1,784 | 596 | 15,288 |

- All functions in `game`, `engine` and `third_party` have names. On Windows and macOS the names come from pairing; `functions.csv` gives the basis and the confidence of each.
- Most functions in `unnamed` on Windows and macOS are internal functions of Havok and other libraries. The Linux program names them, and there they are in `third_party`, so the numbers by group cannot be compared directly.
- Functions in `startup` have no names and are named by address.
- **Coverage.** Every record in the tables of function starts of the Linux and macOS programs is covered (15,282 in `.eh_frame`, 10,433 in `LC_FUNCTION_STARTS`). The Windows program has no such table; its executable code was checked for coverage: beyond what the decompiler went through there are only jump tables and other data, bytes that fill gaps, and the code named under “Exception handling is left out”. The check tells whether a function is included. It does not guarantee that every boundary and every statement is right.
- **Results and parameters.** The decompiler leaves out calculations it takes for useless. Where it misjudges what a function returns, the statements that make the result go missing. Results were checked against the machine code: functions whose callers read a result, and functions that leave one at every exit, have their return type set. Functions reached only through virtual tables, and functions that return several numbers at once, may still be incomplete.
- **Exception handling is left out.** Code that destroys objects after an error or catches an exception does not appear in the pseudo-code; that is a limit of the decompiler. It stands at the end of functions and makes up about 1% of the machine code on Linux.
- 17 Havok functions on Linux are beyond the decompiler and were made from the machine code, in the notation of the [script operations](linux/game/Operation/run/README.md). All other functions are output of the decompiler. 3 functions on macOS and 2 on Windows failed in the automatic analysis and were decompiled separately.
- 54 long start-up functions on macOS (30,000 to 330,000 bytes) have no branches, and decompiling one as a whole needs memory by the square of its length. They were decompiled in parts that end behind calls, and the parts follow each other in their order. 32 of them can also be decompiled as a whole, and all 92,753 statements are the same both ways; for the others the number of calls agrees with the machine code.

<!-- open -->

<a id="limits"></a>
## 8 Notes for reading

- **Script operations have files of their own.** `Operation::run`, which carries out all script operations in 170,570 bytes, is split into 1,043 operations for each platform, see [game/Operation/run/](linux/game/Operation/run/README.md).
- **Different code does not mean different behavior.** The Windows program is 32-bit, and each platform has its own compiler, so the same source yields different pseudocode. [DIFFERENCES.md](DIFFERENCES.md) lists the functional differences.
- **A function without a counterpart does not mean a missing feature.** Compilers merge short functions into their callers.

<a id="related"></a>
## 9 Related work

[mountandblade-decomp](https://github.com/NoahBPeterson/mountandblade-decomp) is a decompilation of the previous game, Mount & Blade 1.011. Its source compiles, and its variables and data structures are named, which makes it easier to read than this directory. Warband grew out of that version, so a function of the same name there is a good first reference. Numbers and rules differ between the two; for Warband, this directory decides.
