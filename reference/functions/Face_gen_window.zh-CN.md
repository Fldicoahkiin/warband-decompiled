# `Face_gen_window` 的函数

**简体中文** · [English](Face_gen_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 8 个函数，其中 7 个在 macOS 版、5 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xf77350`](../../linux/game/Face_gen_window/activate.c) 7,909 | [`0x10092d3ec`](../../mac/game/Face_gen_window/activate.c) 8,668 | [`0x5f09b0`](../../windows/game/Face_gen_window/activate.c) 7,861 |
| `check(float)` | [`0xf874f0`](../../linux/game/Face_gen_window/check.c) 5,711 | [`0x10092f98c`](../../mac/game/Face_gen_window/check.c) 4,652 | [`0x5f2a80`](../../windows/game/Face_gen_window/check.c) 3,227 |
| `deactivate()` | [`0xeda8b0`](../../linux/game/Face_gen_window/deactivate.c) 45 | [`0x10092d3ae`](../../mac/game/Face_gen_window/deactivate.c) 62 | [`0x5983f0`](../../windows/game/Face_gen_window/deactivate.c) 41 |
| `full_screen()` | [`0xece9e0`](../../linux/game/Face_gen_window/full_screen.c) 6 | [`0x100930bf2`](../../mac/game/Face_gen_window/full_screen.c) 8 ? |  |
| `update_face()` | [`0xf050e0`](../../linux/game/Face_gen_window/update_face.c) 995 | [`0x100930e60`](../../mac/game/Face_gen_window/update_face.c) 655 | [`0x58f6f0`](../../windows/game/Face_gen_window/update_face.c) 518 |
| `update_face_meshes()` | [`0xf861b0`](../../linux/game/Face_gen_window/update_face_meshes.c) 4,916 |  | [`0x5f2870`](../../windows/game/Face_gen_window/update_face_meshes.c) 521 |
| `~Face_gen_window()` | [`0xecf050`](../../linux/game/Face_gen_window/destroy_Face_gen_window.c) 33 | [`0x10092d31c`](../../mac/game/Face_gen_window/destroy_Face_gen_window.c) 70 |  |
| `~Face_gen_window()` | [`0xecfab0`](../../linux/game/Face_gen_window/destroy_Face_gen_window.2.c) 41 | [`0x10092d362`](../../mac/game/Face_gen_window/destroy_Face_gen_window.2.c) 75 |  |
