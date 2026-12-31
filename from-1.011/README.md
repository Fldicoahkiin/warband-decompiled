# From Mount & Blade 1.011 to Warband 1.174

**English** · [简体中文](README.zh-CN.md)

This set of documents describes what changed between *Mount & Blade* 1.011 and *Mount & Blade: Warband* 1.174: script operations, rules, data structures, file formats and the engine.

1.011 is the last version of the first game, the one players usually call **1.0**. It was read in the reconstructed source of [mountandblade-decomp](https://github.com/NoahBPeterson/mountandblade-decomp) (GPL-2.0), a project that is not affiliated with TaleWorlds. Warband 1.174 was read in the decompiled Linux version, see the [overview](../README.md).

> **Scope of use.** These documents are for private study and fall under the conditions of the [disclaimer](../DISCLAIMER.md).

[1 Documents](#documents) · [2 The most important changes](#highlights) · [3 The two programs](#programs) · [4 Method](#method)

<a id="documents"></a>
## 1 Documents

| Document | Contents | Entries |
|---|---|---|
| [Script operations: 1.011 and 1.174](operations.md) | Every script operation: moved, changed, extended, added, unchanged | 1146 |
| [Triggers, engine scripts, menus and dialogue](triggers-and-scripts.md) | Triggers, scripts called by the engine, menus and dialogue | 122 |
| [Combat](combat.md) | Damage, blocking, shooting, horses, movement, camera, AI, orders | 203 |
| [Campaign](campaign.md) | Travel, battles between parties, experience, loot, trade, sizes | 85 |
| [Data structures](structures.md) | Data structures, field by field | 688 |
| [File formats](formats.md) | Module text files, resource files, saved games, settings, porting a module | 50 |
| [Engine](engine.md) | Rendering, animation, physics, sound, terrain, limits | 42 |

All script operations are also available as a spreadsheet: [operations.csv](operations.csv).

<a id="highlights"></a>
## 2 The most important changes

- **Scripts.** 452 operations were added and none removed. Three numbers changed meaning (713, 715, 716), game keys were renumbered from 8 upwards, and global variables grew from 32 to 64 bits. A module has to be compiled again: [operations](operations.md#moved).
- **Party size.** A party holds as many kinds of troops as needed, and the party screen shows 512 rows of soldiers and of prisoners, instead of 32 each.
- **Scenes.** 128 entry points instead of 64, and each can take a queue of different visitors.
- **Command.** Nine divisions instead of three classes, each with a leader and orders of its own, and 27 orders instead of 14.
- **Merchandise.** Shops fill free slots with items weighted by abundance; 1.011 drew at random and overwrote slots.

<a id="programs"></a>
## 3 The two programs

Windows versions, unless another system is named.

| Subject | 1.011 | 1.174 | Basis |
|---|---|---|---|
| Linked on | 2008-11-04 | 2018-09-11 | 1.011: project documentation; 1.174: header of `mb_warband.exe` |
| Compiler | Visual C++ .NET 2003 (compiler 13.10, linker 7.10) | Visual C++ 2008 (linker 9.0). Linux: GCC 5.4.0; macOS: Xcode 9.4.1 | project documentation; [DIFFERENCES](../DIFFERENCES.md#program) |
| Systems | Windows, 32-bit | Windows 32-bit; macOS and Linux 64-bit | file headers |
| Size of the program file | unknown | 5,362,688 bytes | file |
| Size of the machine code | 1,340,792 bytes | 3,918,701 bytes, about 40 % of it Havok | project documentation ([warband_carryover.md](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/docs/warband_carryover.md)); file header |
| Game functions | 3,342 | 12,897 named functions in the Linux version, libraries included | [STATUS.md](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/docs/STATUS.md); symbol table |
| Script operations | 591 | 1,043 | [operations](operations.md) |
| Copy protection | Steam's wrapper around the program, plus the remains of a licence library from 2004 | None in the program file | project documentation; sections of the file |
| Rendering | Direct3D 9, `d3dx9_31` | Direct3D 9, `d3dx9_42`. macOS and Linux: OpenGL | import tables |
| Physics | Newton Game Dynamics 1.x | Havok 6.6.0. macOS and Linux: Havok 2014.2 | import table; version string `Havok-6.6.0-r1` in `mb_warband.exe`; paths in the Linux program |
| Sound | FMOD 3 | FMOD Ex (4.44.59 on Linux) | import tables |
| Keyboard and mouse | DirectInput 8 | DirectInput 8. macOS and Linux: SDL 2 | import tables |
| Gamepad | None | XInput 1.3, Windows only | import tables |
| Network | Winsock, used only to look up the newest version number | Winsock, WinINet, WinHTTP: multiplayer, server list, web requests from scripts | import tables; 1.011 [http_client.cpp](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/http_client.cpp) |
| Steam | None in the game itself | `steam_api`: achievements, player authentication, Workshop | import tables |
| Windows of the launcher | SkinMagic | SkinMagic. macOS and Linux: Qt | import tables |
| XML files | TinyXML | unchanged | function names |

<a id="method"></a>
## 4 Method

- **Rules come from the code, not from names.** A rule is called changed or unchanged only when both sides were read. What was compared by name alone is marked `by name`.
- **Unchanged rules are listed as well**, so that a missing rule means it was not checked, not that it stayed the same.
- **Differences between compilers are left out**, such as the order of instructions or 32-bit against 64-bit layouts.
- **Confidence.** `certain`: plain in the code on both sides. `likely`: concluded from how the code uses a value. `by name`: names only. `unknown`: not understood.
- **Addresses.** Those of 1.011 are the addresses of the original Windows program, as noted in the project's source; links to that source lead to commit [`1e6227a`](https://github.com/NoahBPeterson/mountandblade-decomp/tree/1e6227aae005b10efcdec2bd506e325608c1c583) of 2026-12-30. Those of 1.174 belong to the Linux version; the matching function is in [`decompiled/linux`](../linux/README.md).
- **How exact the 1.011 source is.** According to its own report, 90 % of its functions compile to the same bytes as the original program and another 5 % behaved the same in tests; for the rest this has not been shown.
- **Measurements.** Rules of 1.174 for damage, movement, travel and timing were checked against values recorded in the running game; the page says so where it applies.
