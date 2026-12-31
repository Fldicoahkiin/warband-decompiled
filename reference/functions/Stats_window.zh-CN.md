# `Stats_window` 的函数

**简体中文** · [English](Stats_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 6 个函数，其中 6 个在 macOS 版、2 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xf6f500`](../../linux/game/Stats_window/activate.c) 1,298 | [`0x10096a1e0`](../../mac/game/Stats_window/activate.c) 1,673 | [`0x5ce270`](../../windows/game/Stats_window/activate.c) 870 |
| `check(float)` | [`0xf36dc0`](../../linux/game/Stats_window/check.c) 4,594 | [`0x10096a98a`](../../mac/game/Stats_window/check.c) 4,714 | [`0x5b89d0`](../../windows/game/Stats_window/check.c) 2,246 |
| `deactivate()` | [`0xed0bb0`](../../linux/game/Stats_window/deactivate.c) 10 | [`0x10096a1ce`](../../mac/game/Stats_window/deactivate.c) 17 |  |
| `full_screen()` | [`0xece9f0`](../../linux/game/Stats_window/full_screen.c) 6 | [`0x10096be34`](../../mac/game/Stats_window/full_screen.c) 8 ? |  |
| `~Stats_window()` | [`0xecef50`](../../linux/game/Stats_window/destroy_Stats_window.c) 33 | [`0x10096a13c`](../../mac/game/Stats_window/destroy_Stats_window.c) 70 |  |
| `~Stats_window()` | [`0xecfa50`](../../linux/game/Stats_window/destroy_Stats_window.2.c) 41 | [`0x10096a182`](../../mac/game/Stats_window/destroy_Stats_window.2.c) 75 |  |
