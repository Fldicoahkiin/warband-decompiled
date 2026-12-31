# `Game_sounds` 的函数

**简体中文** · [English](Game_sounds.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 6 个函数，其中 2 个在 macOS 版、4 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `Game_sounds()` | [`0x1028740`](../../linux/game/Game_sounds/Game_sounds.c) 457 |  |  |
| `play_sound_code(int, rglSound_properties*, int const&)` | [`0x1028e30`](../../linux/game/Game_sounds/play_sound_code.c) 38 | [`0x100a452e4`](../../mac/game/Game_sounds/play_sound_code.c) 49 | [`0x4e0f00`](../../windows/game/Game_sounds/play_sound_code.c) 45 |
| `play_sound_no(int, rglSound_properties*, int const&)` | [`0x1028c90`](../../linux/game/Game_sounds/play_sound_no.c) 399 | [`0x100a451c0`](../../mac/game/Game_sounds/play_sound_no.c) 291 | [`0x4e0dc0`](../../windows/game/Game_sounds/play_sound_no.c) 319 |
| `read(rglIO_Stream&, int const&, int, rglString const&)` | [`0x1028a70`](../../linux/game/Game_sounds/read.c) 444 |  | [`0x4e0c70`](../../windows/game/Game_sounds/read.c) 318 |
| `setup_sound_code_map()` | [`0x1028980`](../../linux/game/Game_sounds/setup_sound_code_map.c) 223 |  | [`0x4e0bc0`](../../windows/game/Game_sounds/setup_sound_code_map.c) 166 |
| `~Game_sounds()` | [`0x1028910`](../../linux/game/Game_sounds/destroy_Game_sounds.c) 88 |  |  |
