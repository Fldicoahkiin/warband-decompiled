# `Application` 的函数

**简体中文** · [English](Application.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 8 个函数，其中 4 个在 macOS 版、6 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `Application()` | [`0xf42110`](../../linux/game/Application/Application.c) 695 |  | [`0x5ba520`](../../windows/game/Application/Application.c) 681 |
| `FinalCleanup()` | [`0xf40760`](../../linux/game/Application/FinalCleanup.c) 3,983 | [`0x10091ef38`](../../mac/game/Application/FinalCleanup.c) 1,731 | [`0x5c0f80`](../../windows/game/Application/FinalCleanup.c) 1,117 |
| `FrameMove()` | [`0xf36070`](../../linux/game/Application/FrameMove.c) 2,714 | [`0x10091c8f6`](../../mac/game/Application/FrameMove.c) 8,929 | [`0x5bcc10`](../../windows/game/Application/FrameMove.c) 1,074 |
| `load_game_variables()` | [`0xec1f10`](../../linux/game/Application/load_game_variables.c) 662 | [`0x10092634c`](../../mac/game/Application/load_game_variables.c) 906 | [`0x586df0`](../../windows/game/Application/load_game_variables.c) 387 |
| `load_language_csv_files()` | [`0xec5630`](../../linux/game/Application/load_language_csv_files.c) 321 |  |  |
| `load_skyboxes()` | [`0xec21f0`](../../linux/game/Application/load_skyboxes.c) 2,461 | [`0x10092448c`](../../mac/game/Application/load_skyboxes.c) 1,221 | [`0x578130`](../../windows/game/Application/load_skyboxes.c) 607 |
| `OneTimeSceneInit()` | [`0xf4dbb0`](../../linux/game/Application/OneTimeSceneInit.c) 1,928 |  | [`0x5c0af0`](../../windows/game/Application/OneTimeSceneInit.c) 1,102 |
| `~Application()` | [`0xeceab0`](../../linux/game/Application/destroy_Application.c) 2 |  |  |
