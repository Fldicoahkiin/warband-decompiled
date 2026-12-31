# Functions of `rglTable_int_cell`

**English** · [简体中文](rglTable_int_cell.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

4 functions, of which 1 were found on macOS and 2 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_value_text() const` | [`0xed0290`](../../linux/engine/rglTable_int_cell/get_value_text.c) 42 | [`0x1009553ba`](../../mac/engine/rglTable_int_cell/get_value_text.c) 134 ? | [`0x5850a0`](../../windows/engine/rglTable_int_cell/get_value_text.c) 36 |
| `is_smaller_than(rglTable_cell*) const` | [`0xece750`](../../linux/engine/rglTable_int_cell/is_smaller_than.c) 16 |  | [`0x585080`](../../windows/engine/rglTable_int_cell/is_smaller_than.c) 22 ? |
| `~rglTable_int_cell()` | [`0xed08e0`](../../linux/engine/rglTable_int_cell/destroy_rglTable_int_cell.c) 12 |  |  |
| `~rglTable_int_cell()` | [`0xed08f0`](../../linux/engine/rglTable_int_cell/destroy_rglTable_int_cell.2.c) 25 |  |  |
