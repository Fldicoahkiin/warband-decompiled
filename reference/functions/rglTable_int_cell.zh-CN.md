# `rglTable_int_cell` 的函数

**简体中文** · [English](rglTable_int_cell.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 4 个函数，其中 1 个在 macOS 版、2 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_value_text() const` | [`0xed0290`](../../linux/engine/rglTable_int_cell/get_value_text.c) 42 | [`0x1009553ba`](../../mac/engine/rglTable_int_cell/get_value_text.c) 134 ? | [`0x5850a0`](../../windows/engine/rglTable_int_cell/get_value_text.c) 36 |
| `is_smaller_than(rglTable_cell*) const` | [`0xece750`](../../linux/engine/rglTable_int_cell/is_smaller_than.c) 16 |  | [`0x585080`](../../windows/engine/rglTable_int_cell/is_smaller_than.c) 22 ? |
| `~rglTable_int_cell()` | [`0xed08e0`](../../linux/engine/rglTable_int_cell/destroy_rglTable_int_cell.c) 12 |  |  |
| `~rglTable_int_cell()` | [`0xed08f0`](../../linux/engine/rglTable_int_cell/destroy_rglTable_int_cell.2.c) 25 |  |  |
