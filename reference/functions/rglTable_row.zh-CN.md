# `rglTable_row` 的函数

**简体中文** · [English](rglTable_row.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 4 个函数，其中 2 个在 macOS 版、2 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `set_alternating_style(bool const&)` | [`0xdd1d10`](../../linux/engine/rglTable_row/set_alternating_style.c) 436 | [`0x100a1eb98`](../../mac/engine/rglTable_row/set_alternating_style.c) 291 | [`0x45ffa0`](../../windows/engine/rglTable_row/set_alternating_style.c) 253 |
| `set_selected(bool const&)` | [`0xdd1b20`](../../linux/engine/rglTable_row/set_selected.c) 458 | [`0x100a1d520`](../../mac/engine/rglTable_row/set_selected.c) 416 | [`0x45fea0`](../../windows/engine/rglTable_row/set_selected.c) 242 |
| `~rglTable_row()` | [`0xed3ac0`](../../linux/engine/rglTable_row/destroy_rglTable_row.c) 117 |  |  |
| `~rglTable_row()` | [`0xed3c80`](../../linux/engine/rglTable_row/destroy_rglTable_row.2.c) 125 |  |  |
