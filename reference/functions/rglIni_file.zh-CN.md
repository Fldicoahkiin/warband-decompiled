# `rglIni_file` 的函数

**简体中文** · [English](rglIni_file.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 7 个函数，其中 3 个在 macOS 版、4 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `find_key(rglString const&)` | [`0xedb570`](../../linux/engine/rglIni_file/find_key.c) 100 |  |  |
| `get_float_value_with_key(rglString const&)` | [`0xdddcc0`](../../linux/engine/rglIni_file/get_float_value_with_key.c) 135 | [`0x100933d9a`](../../mac/engine/rglIni_file/get_float_value_with_key.c) 112 | [`0x456e80`](../../windows/engine/rglIni_file/get_float_value_with_key.c) 63 |
| `get_hex_value_with_key(rglString const&)` | [`0xedb670`](../../linux/engine/rglIni_file/get_hex_value_with_key.c) 169 | [`0x100981c04`](../../mac/engine/rglIni_file/get_hex_value_with_key.c) 144 | [`0x456f00`](../../windows/engine/rglIni_file/get_hex_value_with_key.c) 72 |
| `get_int_value_with_key(rglString const&)` | [`0xedb5e0`](../../linux/engine/rglIni_file/get_int_value_with_key.c) 134 |  | [`0x41e4e0`](../../windows/engine/rglIni_file/get_int_value_with_key.c) 58 ? |
| `read(_IO_FILE*)` | [`0xedb730`](../../linux/engine/rglIni_file/read.c) 658 | [`0x100926876`](../../mac/engine/rglIni_file/read.c) 518 | [`0x417540`](../../windows/engine/rglIni_file/read.c) 315 |
| `rglIni_file()` | [`0xedb4b0`](../../linux/engine/rglIni_file/rglIni_file.c) 94 |  |  |
| `~rglIni_file()` | [`0xecec70`](../../linux/engine/rglIni_file/destroy_rglIni_file.c) 64 |  |  |
