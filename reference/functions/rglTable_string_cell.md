# Functions of `rglTable_string_cell`

**English** · [简体中文](rglTable_string_cell.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

5 functions, of which 5 were found on macOS and 4 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_value_text() const` | [`0xecf8b0`](../../linux/engine/rglTable_string_cell/get_value_text.c) 21 | [`0x1009556d6`](../../mac/engine/rglTable_string_cell/get_value_text.c) 31 | [`0x585290`](../../windows/engine/rglTable_string_cell/get_value_text.c) 25 |
| `is_smaller_than(rglTable_cell*) const` | [`0xecf850`](../../linux/engine/rglTable_string_cell/is_smaller_than.c) 85 | [`0x100955684`](../../mac/engine/rglTable_string_cell/is_smaller_than.c) 82 | [`0x585240`](../../windows/engine/rglTable_string_cell/is_smaller_than.c) 79 |
| `set_value(rglString const&)` | [`0xedc740`](../../linux/engine/rglTable_string_cell/set_value.c) 774 | [`0x100955038`](../../mac/engine/rglTable_string_cell/set_value.c) 675 | [`0x595e10`](../../windows/engine/rglTable_string_cell/set_value.c) 504 |
| `~rglTable_string_cell()` | [`0xed0820`](../../linux/engine/rglTable_string_cell/destroy_rglTable_string_cell.c) 39 | [`0x100955608`](../../mac/engine/rglTable_string_cell/destroy_rglTable_string_cell.c) 57 |  |
| `~rglTable_string_cell()` | [`0xed0850`](../../linux/engine/rglTable_string_cell/destroy_rglTable_string_cell.2.c) 47 | [`0x100955642`](../../mac/engine/rglTable_string_cell/destroy_rglTable_string_cell.2.c) 65 | [`0x5852b0`](../../windows/engine/rglTable_string_cell/destroy_rglTable_string_cell.c) 43 |
