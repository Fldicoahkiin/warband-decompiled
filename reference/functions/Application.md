# Functions of `Application`

**English** · [简体中文](Application.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

8 functions, of which 4 were found on macOS and 6 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `Application()` | [`0xf42110`](../../linux/game/Application/Application.c) 695 |  | [`0x5ba520`](../../windows/game/Application/Application.c) 681 |
| `FinalCleanup()` | [`0xf40760`](../../linux/game/Application/FinalCleanup.c) 3,983 | [`0x10091ef38`](../../mac/game/Application/FinalCleanup.c) 1,731 | [`0x5c0f80`](../../windows/game/Application/FinalCleanup.c) 1,117 |
| `FrameMove()` | [`0xf36070`](../../linux/game/Application/FrameMove.c) 2,714 | [`0x10091c8f6`](../../mac/game/Application/FrameMove.c) 8,929 | [`0x5bcc10`](../../windows/game/Application/FrameMove.c) 1,074 |
| `load_game_variables()` | [`0xec1f10`](../../linux/game/Application/load_game_variables.c) 662 | [`0x10092634c`](../../mac/game/Application/load_game_variables.c) 906 | [`0x586df0`](../../windows/game/Application/load_game_variables.c) 387 |
| `load_language_csv_files()` | [`0xec5630`](../../linux/game/Application/load_language_csv_files.c) 321 |  |  |
| `load_skyboxes()` | [`0xec21f0`](../../linux/game/Application/load_skyboxes.c) 2,461 | [`0x10092448c`](../../mac/game/Application/load_skyboxes.c) 1,221 | [`0x578130`](../../windows/game/Application/load_skyboxes.c) 607 |
| `OneTimeSceneInit()` | [`0xf4dbb0`](../../linux/game/Application/OneTimeSceneInit.c) 1,928 |  | [`0x5c0af0`](../../windows/game/Application/OneTimeSceneInit.c) 1,102 |
| `~Application()` | [`0xeceab0`](../../linux/game/Application/destroy_Application.c) 2 |  |  |
