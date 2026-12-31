# Functions of `rglIni_file`

**English** · [简体中文](rglIni_file.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

7 functions, of which 3 were found on macOS and 4 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `find_key(rglString const&)` | [`0xedb570`](../../linux/engine/rglIni_file/find_key.c) 100 |  |  |
| `get_float_value_with_key(rglString const&)` | [`0xdddcc0`](../../linux/engine/rglIni_file/get_float_value_with_key.c) 135 | [`0x100933d9a`](../../mac/engine/rglIni_file/get_float_value_with_key.c) 112 | [`0x456e80`](../../windows/engine/rglIni_file/get_float_value_with_key.c) 63 |
| `get_hex_value_with_key(rglString const&)` | [`0xedb670`](../../linux/engine/rglIni_file/get_hex_value_with_key.c) 169 | [`0x100981c04`](../../mac/engine/rglIni_file/get_hex_value_with_key.c) 144 | [`0x456f00`](../../windows/engine/rglIni_file/get_hex_value_with_key.c) 72 |
| `get_int_value_with_key(rglString const&)` | [`0xedb5e0`](../../linux/engine/rglIni_file/get_int_value_with_key.c) 134 |  | [`0x41e4e0`](../../windows/engine/rglIni_file/get_int_value_with_key.c) 58 ? |
| `read(_IO_FILE*)` | [`0xedb730`](../../linux/engine/rglIni_file/read.c) 658 | [`0x100926876`](../../mac/engine/rglIni_file/read.c) 518 | [`0x417540`](../../windows/engine/rglIni_file/read.c) 315 |
| `rglIni_file()` | [`0xedb4b0`](../../linux/engine/rglIni_file/rglIni_file.c) 94 |  |  |
| `~rglIni_file()` | [`0xecec70`](../../linux/engine/rglIni_file/destroy_rglIni_file.c) 64 |  |  |
