# `rglKeys` 的函数

**简体中文** · [English](rglKeys.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 4 个函数，其中 2 个在 macOS 版、1 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_key_description(int)` | [`0xed5a20`](../../linux/engine/rglKeys/get_key_description.c) 1,946 | [`0x1009851ba`](../../mac/engine/rglKeys/get_key_description.c) 1,307 | [`0x53e0b0`](../../windows/engine/rglKeys/get_key_description.c) 2,279 |
| `int_to_shorts(int&, short&, short&)` | [`0xe22250`](../../linux/engine/rglKeys/int_to_shorts.c) 14 |  |  |
| `shorts_to_int(short&, short&)` | [`0xe22240`](../../linux/engine/rglKeys/shorts_to_int.c) 12 |  |  |
| `~rglKeys()` | [`0xecfc20`](../../linux/engine/rglKeys/destroy_rglKeys.c) 19 | [`0x1009ff5ce`](../../mac/engine/rglKeys/destroy_rglKeys.c) 34 ? |  |
