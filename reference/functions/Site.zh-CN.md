# `Site` 的函数

**简体中文** · [English](Site.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md) · [这个类的数据](../classes/Site.zh-CN.md)

共 6 个函数，其中 1 个在 macOS 版、2 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_file_string()` | [`0xea9b20`](../../linux/game/Site/get_file_string.c) 545 |  |  |
| `get_scene_checksum()` | [`0xea9d60`](../../linux/game/Site/get_scene_checksum.c) 642 |  |  |
| `load_scene_objects(int const&, bool const&)` | [`0x10df450`](../../linux/game/Site/load_scene_objects.c) 3,290 | [`0x100ab083e`](../../mac/game/Site/load_scene_objects.c) 3,254 | [`0x565d30`](../../windows/game/Site/load_scene_objects.c) 861 |
| `unload_scene_objects()` | [`0x10df130`](../../linux/game/Site/unload_scene_objects.c) 613 |  |  |
| `~Site()` | [`0xf23530`](../../linux/game/Site/destroy_Site.c) 309 |  |  |
| `~Site()` | [`0xf23670`](../../linux/game/Site/destroy_Site.2.c) 317 |  | [`0x46c590`](../../windows/game/Site/destroy_Site.c) 104 ? |
