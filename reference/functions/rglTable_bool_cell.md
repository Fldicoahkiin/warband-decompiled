# Functions of `rglTable_bool_cell`

**English** · [简体中文](rglTable_bool_cell.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

4 functions, of which 4 were found on macOS and 2 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_value_text() const` | [`0xecebf0`](../../linux/engine/rglTable_bool_cell/get_value_text.c) 43 | [`0x1009558b6`](../../mac/engine/rglTable_bool_cell/get_value_text.c) 52 | [`0x587f40`](../../windows/engine/rglTable_bool_cell/get_value_text.c) 48 |
| `is_smaller_than(rglTable_cell*) const` | [`0xece730`](../../linux/engine/rglTable_bool_cell/is_smaller_than.c) 20 | [`0x10095589a`](../../mac/engine/rglTable_bool_cell/is_smaller_than.c) 28 ? | [`0x587f20`](../../windows/engine/rglTable_bool_cell/is_smaller_than.c) 32 ? |
| `~rglTable_bool_cell()` | [`0xed0910`](../../linux/engine/rglTable_bool_cell/destroy_rglTable_bool_cell.c) 12 | [`0x100955874`](../../mac/engine/rglTable_bool_cell/destroy_rglTable_bool_cell.c) 10 |  |
| `~rglTable_bool_cell()` | [`0xed0920`](../../linux/engine/rglTable_bool_cell/destroy_rglTable_bool_cell.2.c) 25 | [`0x10095587e`](../../mac/engine/rglTable_bool_cell/destroy_rglTable_bool_cell.2.c) 28 |  |
