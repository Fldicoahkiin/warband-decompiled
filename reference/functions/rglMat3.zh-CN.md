# `rglMat3` 的函数

**简体中文** · [English](rglMat3.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 6 个函数，其中 2 个在 macOS 版、6 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `apply_scale_local(rglVec3 const&)` | [`0xdf4f20`](../../linux/engine/rglMat3/apply_scale_local.c) 131 | [`0x10090b17a`](../../mac/engine/rglMat3/apply_scale_local.c) 136 ? | [`0x446cc0`](../../windows/engine/rglMat3/apply_scale_local.c) 83 |
| `ortogonalize()` | [`0xed4280`](../../linux/engine/rglMat3/ortogonalize.c) 498 | [`0x100994f1a`](../../mac/engine/rglMat3/ortogonalize.c) 382 | [`0x410c90`](../../windows/engine/rglMat3/ortogonalize.c) 122 ? |
| `rotate_about_forward(float const&)` | [`0xed4160`](../../linux/engine/rglMat3/rotate_about_forward.c) 273 |  | [`0x423dd0`](../../windows/engine/rglMat3/rotate_about_forward.c) 315 |
| `rotate_about_side(float const&)` | [`0xe8ac70`](../../linux/engine/rglMat3/rotate_about_side.c) 276 |  | [`0x423c90`](../../windows/engine/rglMat3/rotate_about_side.c) 318 ? |
| `rotate_about_up(float const&)` | [`0xe76e40`](../../linux/engine/rglMat3/rotate_about_up.c) 274 |  | [`0x423f10`](../../windows/engine/rglMat3/rotate_about_up.c) 315 ? |
| `transform_to_parent(rglVec3 const&) const` | [`0x1002de0`](../../linux/engine/rglMat3/transform_to_parent.c) 193 |  | [`0x417770`](../../windows/engine/rglMat3/transform_to_parent.c) 81 ? |
