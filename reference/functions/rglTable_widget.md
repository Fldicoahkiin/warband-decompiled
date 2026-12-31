# Functions of `rglTable_widget`

**English** · [简体中文](rglTable_widget.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

11 functions, of which 6 were found on macOS and 9 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `create_table()` | [`0xdd4260`](../../linux/engine/rglTable_widget/create_table.c) 6,610 |  | [`0x465670`](../../windows/engine/rglTable_widget/create_table.c) 2,626 |
| `get_type()` | [`0xdd86b0`](../../linux/engine/rglTable_widget/get_type.c) 6 | [`0x100a1e3c6`](../../mac/engine/rglTable_widget/get_type.c) 11 ? | [`0x72d440`](../../windows/engine/rglTable_widget/get_type.c) 6 ? |
| `handle_event(rglWindow_event)` | [`0xdd2810`](../../linux/engine/rglTable_widget/handle_event.c) 714 | [`0x100a1e290`](../../mac/engine/rglTable_widget/handle_event.c) 309 | [`0x462730`](../../windows/engine/rglTable_widget/handle_event.c) 302 |
| `row_add_cell(rglTable_row*)` | [`0xedcac0`](../../linux/engine/rglTable_widget/row_add_cell.c) 598 | [`0x100954dd6`](../../mac/engine/rglTable_widget/row_add_cell.c) 562 | [`0x59afe0`](../../windows/engine/rglTable_widget/row_add_cell.c) 224 |
| `scroll_up_down(int const&)` | [`0xdd9720`](../../linux/engine/rglTable_widget/scroll_up_down.c) 200 |  | [`0x59b120`](../../windows/engine/rglTable_widget/scroll_up_down.c) 58 ? |
| `set_size(rglVec2 const&)` | [`0xdd2fe0`](../../linux/engine/rglTable_widget/set_size.c) 4,568 | [`0x100a1d6e4`](../../mac/engine/rglTable_widget/set_size.c) 2,900 | [`0x461d90`](../../windows/engine/rglTable_widget/set_size.c) 2,444 |
| `set_value_i(int)` | [`0xde6f80`](../../linux/engine/rglTable_widget/set_value_i.c) 146 |  | [`0x59b0c0`](../../windows/engine/rglTable_widget/set_value_i.c) 90 |
| `sort_values(int const&)` | [`0xdd1ee0`](../../linux/engine/rglTable_widget/sort_values.c) 2,232 | [`0x100a1e418`](../../mac/engine/rglTable_widget/sort_values.c) 1,826 | [`0x461310`](../../windows/engine/rglTable_widget/sort_values.c) 1,786 |
| `update_table()` | [`0xdd2b00`](../../linux/engine/rglTable_widget/update_table.c) 1,204 | [`0x100a1f976`](../../mac/engine/rglTable_widget/update_table.c) 871 | [`0x461a20`](../../windows/engine/rglTable_widget/update_table.c) 865 |
| `~rglTable_widget()` | [`0xdda340`](../../linux/engine/rglTable_widget/destroy_rglTable_widget.c) 466 |  |  |
| `~rglTable_widget()` | [`0xddab20`](../../linux/engine/rglTable_widget/destroy_rglTable_widget.2.c) 458 |  |  |
