# `Face_generator` 的函数

**简体中文** · [English](Face_generator.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 4 个函数，其中 4 个在 macOS 版、3 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `build_meta_mesh(bool, bool, rglMeta_mesh*&, rglMeta_mesh*&, rglMeta_mesh*&)` | [`0x1012d50`](../../linux/game/Face_generator/build_meta_mesh.c) 184 | [`0x1009321a8`](../../mac/game/Face_generator/build_meta_mesh.c) 200 | [`0x5177c0`](../../windows/game/Face_generator/build_meta_mesh.c) 177 |
| `set_numeric_key(unsigned long long const*)` | [`0xee6320`](../../linux/game/Face_generator/set_numeric_key.c) 327 | [`0x10090db10`](../../mac/game/Face_generator/set_numeric_key.c) 281 | [`0x5037b0`](../../windows/game/Face_generator/set_numeric_key.c) 374 |
| `set_random_numeric_keys(unsigned long long const*, unsigned long long const*, int)` | [`0x1005be0`](../../linux/game/Face_generator/set_random_numeric_keys.c) 1,571 | [`0x100a33a4e`](../../mac/game/Face_generator/set_random_numeric_keys.c) 1,137 | [`0x506900`](../../windows/game/Face_generator/set_random_numeric_keys.c) 2,854 |
| `~Face_generator()` | [`0xee6150`](../../linux/game/Face_generator/destroy_Face_generator.c) 71 | [`0x100a004b4`](../../mac/game/Face_generator/destroy_Face_generator.c) 90 |  |
