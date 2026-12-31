# `rglMatrix_frame` 的函数

**简体中文** · [English](rglMatrix_frame.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 5 个函数，其中 3 个在 macOS 版、4 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `operator*(rglMatrix_frame const&) const` | [`0xe31200`](../../linux/engine/rglMatrix_frame/operator.c) 1,262 |  |  |
| `transform_to_local(rglMatrix_frame const&) const` | [`0x1055b80`](../../linux/engine/rglMatrix_frame/transform_to_local.2.c) 700 | [`0x100a19fe2`](../../mac/engine/rglMatrix_frame/transform_to_local.c) 146 ? | [`0x4322b0`](../../windows/engine/rglMatrix_frame/transform_to_local.2.c) 90 ? |
| `transform_to_local(rglVec3 const&) const` | [`0x1002eb0`](../../linux/engine/rglMatrix_frame/transform_to_local.c) 208 |  | [`0x410d10`](../../windows/engine/rglMatrix_frame/transform_to_local.c) 130 |
| `transform_to_parent(rglMatrix_frame const&) const` | [`0xed4480`](../../linux/engine/rglMatrix_frame/transform_to_parent.2.c) 702 | [`0x1008e1484`](../../mac/engine/rglMatrix_frame/transform_to_parent.c) 333 | [`0x417920`](../../windows/engine/rglMatrix_frame/transform_to_parent.2.c) 161 ? |
| `transform_to_parent(rglVec3 const&) const` | [`0xdf4fb0`](../../linux/engine/rglMatrix_frame/transform_to_parent.c) 208 | [`0x1008e15d6`](../../mac/engine/rglMatrix_frame/transform_to_parent.2.c) 97 | [`0x40f400`](../../windows/engine/rglMatrix_frame/transform_to_parent.c) 90 |
