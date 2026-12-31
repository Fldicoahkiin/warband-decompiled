# Functions of `rglMatrix_frame`

**English** · [简体中文](rglMatrix_frame.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

5 functions, of which 3 were found on macOS and 4 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `operator*(rglMatrix_frame const&) const` | [`0xe31200`](../../linux/engine/rglMatrix_frame/operator.c) 1,262 |  |  |
| `transform_to_local(rglMatrix_frame const&) const` | [`0x1055b80`](../../linux/engine/rglMatrix_frame/transform_to_local.2.c) 700 | [`0x100a19fe2`](../../mac/engine/rglMatrix_frame/transform_to_local.c) 146 ? | [`0x4322b0`](../../windows/engine/rglMatrix_frame/transform_to_local.2.c) 90 ? |
| `transform_to_local(rglVec3 const&) const` | [`0x1002eb0`](../../linux/engine/rglMatrix_frame/transform_to_local.c) 208 |  | [`0x410d10`](../../windows/engine/rglMatrix_frame/transform_to_local.c) 130 |
| `transform_to_parent(rglMatrix_frame const&) const` | [`0xed4480`](../../linux/engine/rglMatrix_frame/transform_to_parent.2.c) 702 | [`0x1008e1484`](../../mac/engine/rglMatrix_frame/transform_to_parent.c) 333 | [`0x417920`](../../windows/engine/rglMatrix_frame/transform_to_parent.2.c) 161 ? |
| `transform_to_parent(rglVec3 const&) const` | [`0xdf4fb0`](../../linux/engine/rglMatrix_frame/transform_to_parent.c) 208 | [`0x1008e15d6`](../../mac/engine/rglMatrix_frame/transform_to_parent.2.c) 97 | [`0x40f400`](../../windows/engine/rglMatrix_frame/transform_to_parent.c) 90 |
