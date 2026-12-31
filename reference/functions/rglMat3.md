# Functions of `rglMat3`

**English** · [简体中文](rglMat3.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

6 functions, of which 2 were found on macOS and 6 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `apply_scale_local(rglVec3 const&)` | [`0xdf4f20`](../../linux/engine/rglMat3/apply_scale_local.c) 131 | [`0x10090b17a`](../../mac/engine/rglMat3/apply_scale_local.c) 136 ? | [`0x446cc0`](../../windows/engine/rglMat3/apply_scale_local.c) 83 |
| `ortogonalize()` | [`0xed4280`](../../linux/engine/rglMat3/ortogonalize.c) 498 | [`0x100994f1a`](../../mac/engine/rglMat3/ortogonalize.c) 382 | [`0x410c90`](../../windows/engine/rglMat3/ortogonalize.c) 122 ? |
| `rotate_about_forward(float const&)` | [`0xed4160`](../../linux/engine/rglMat3/rotate_about_forward.c) 273 |  | [`0x423dd0`](../../windows/engine/rglMat3/rotate_about_forward.c) 315 |
| `rotate_about_side(float const&)` | [`0xe8ac70`](../../linux/engine/rglMat3/rotate_about_side.c) 276 |  | [`0x423c90`](../../windows/engine/rglMat3/rotate_about_side.c) 318 ? |
| `rotate_about_up(float const&)` | [`0xe76e40`](../../linux/engine/rglMat3/rotate_about_up.c) 274 |  | [`0x423f10`](../../windows/engine/rglMat3/rotate_about_up.c) 315 ? |
| `transform_to_parent(rglVec3 const&) const` | [`0x1002de0`](../../linux/engine/rglMat3/transform_to_parent.c) 193 |  | [`0x417770`](../../windows/engine/rglMat3/transform_to_parent.c) 81 ? |
