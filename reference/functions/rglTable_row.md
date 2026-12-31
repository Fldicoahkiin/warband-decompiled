# Functions of `rglTable_row`

**English** · [简体中文](rglTable_row.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

4 functions, of which 2 were found on macOS and 2 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `set_alternating_style(bool const&)` | [`0xdd1d10`](../../linux/engine/rglTable_row/set_alternating_style.c) 436 | [`0x100a1eb98`](../../mac/engine/rglTable_row/set_alternating_style.c) 291 | [`0x45ffa0`](../../windows/engine/rglTable_row/set_alternating_style.c) 253 |
| `set_selected(bool const&)` | [`0xdd1b20`](../../linux/engine/rglTable_row/set_selected.c) 458 | [`0x100a1d520`](../../mac/engine/rglTable_row/set_selected.c) 416 | [`0x45fea0`](../../windows/engine/rglTable_row/set_selected.c) 242 |
| `~rglTable_row()` | [`0xed3ac0`](../../linux/engine/rglTable_row/destroy_rglTable_row.c) 117 |  |  |
| `~rglTable_row()` | [`0xed3c80`](../../linux/engine/rglTable_row/destroy_rglTable_row.2.c) 125 |  |  |
