# `Terrain_gen_window` 的函数

**简体中文** · [English](Terrain_gen_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 11 个函数，其中 11 个在 macOS 版、7 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xf793d0`](../../linux/game/Terrain_gen_window/activate.c) 5,868 | [`0x10096f490`](../../mac/game/Terrain_gen_window/activate.c) 6,837 | [`0x5eeb80`](../../windows/game/Terrain_gen_window/activate.c) 4,343 |
| `check(float)` | [`0xfb2b60`](../../linux/game/Terrain_gen_window/check.c) 16,915 | [`0x100971158`](../../mac/game/Terrain_gen_window/check.c) 3,660 | [`0x603080`](../../windows/game/Terrain_gen_window/check.c) 1,851 |
| `deactivate()` | [`0xeda8f0`](../../linux/game/Terrain_gen_window/deactivate.c) 45 | [`0x10096f452`](../../mac/game/Terrain_gen_window/deactivate.c) 62 | [`0x5983c0`](../../windows/game/Terrain_gen_window/deactivate.c) 41 |
| `full_screen()` | [`0xece9b0`](../../linux/game/Terrain_gen_window/full_screen.c) 6 | [`0x100971fde`](../../mac/game/Terrain_gen_window/full_screen.c) 8 ? |  |
| `set_enabled_text(rglSimple_button*)` | [`0xf04750`](../../linux/game/Terrain_gen_window/set_enabled_text.c) 171 | [`0x100972672`](../../mac/game/Terrain_gen_window/set_enabled_text.c) 176 | [`0x58e4c0`](../../windows/game/Terrain_gen_window/set_enabled_text.c) 133 |
| `set_terrain_params()` | [`0xf04c20`](../../linux/game/Terrain_gen_window/set_terrain_params.c) 866 | [`0x100972214`](../../mac/game/Terrain_gen_window/set_terrain_params.c) 641 |  |
| `update_buttons()` | [`0xf048d0`](../../linux/game/Terrain_gen_window/update_buttons.c) 800 | [`0x100972496`](../../mac/game/Terrain_gen_window/update_buttons.c) 476 | [`0x58ee10`](../../windows/game/Terrain_gen_window/update_buttons.c) 473 |
| `update_numeric_key()` | [`0xf04fb0`](../../linux/game/Terrain_gen_window/update_numeric_key.c) 263 | [`0x1009720b8`](../../mac/game/Terrain_gen_window/update_numeric_key.c) 313 | [`0x58e2d0`](../../windows/game/Terrain_gen_window/update_numeric_key.c) 104 |
| `update_random_seed_box(int)` | [`0xf04820`](../../linux/game/Terrain_gen_window/update_random_seed_box.c) 156 | [`0x100971fe6`](../../mac/game/Terrain_gen_window/update_random_seed_box.c) 178 | [`0x58e550`](../../windows/game/Terrain_gen_window/update_random_seed_box.c) 115 |
| `~Terrain_gen_window()` | [`0xecef20`](../../linux/game/Terrain_gen_window/destroy_Terrain_gen_window.c) 33 | [`0x10096f3c0`](../../mac/game/Terrain_gen_window/destroy_Terrain_gen_window.c) 70 |  |
| `~Terrain_gen_window()` | [`0xecfa20`](../../linux/game/Terrain_gen_window/destroy_Terrain_gen_window.2.c) 41 | [`0x10096f406`](../../mac/game/Terrain_gen_window/destroy_Terrain_gen_window.2.c) 75 |  |
