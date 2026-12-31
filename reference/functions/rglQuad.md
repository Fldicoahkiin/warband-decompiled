# Functions of `rglQuad`

**English** · [简体中文](rglQuad.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

14 functions, of which 3 were found on macOS and 9 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `body_type() const` | [`0xdf13e0`](../../linux/engine/rglQuad/body_type.c) 6 |  |  |
| `box_max_()` | [`0xdf1ce0`](../../linux/engine/rglQuad/box_max.c) 218 | [`0x10090c018`](../../mac/engine/rglQuad/box_max.c) 107 | [`0x4137f0`](../../windows/engine/rglQuad/box_max.c) 113 |
| `box_min_()` | [`0xdf1dc0`](../../linux/engine/rglQuad/box_min.c) 218 | [`0x10090bfac`](../../mac/engine/rglQuad/box_min.c) 107 | [`0x413770`](../../windows/engine/rglQuad/box_min.c) 113 |
| `copy() const` | [`0xdf4290`](../../linux/engine/rglQuad/copy.c) 951 |  |  |
| `operator=(rglQuad const&)` | [`0xdf4650`](../../linux/engine/rglQuad/operator.c) 530 |  | [`0x413540`](../../windows/engine/rglQuad/operator.c) 121 ? |
| `read(rglIO_Stream&)` | [`0xdf4870`](../../linux/engine/rglQuad/read.c) 601 |  | [`0x411980`](../../windows/engine/rglQuad/read.c) 172 ? |
| `refresh_edge_normals()` | [`0xdf54c0`](../../linux/engine/rglQuad/refresh_edge_normals.c) 364 |  | [`0x502220`](../../windows/engine/rglQuad/refresh_edge_normals.c) 210 ? |
| `scale_body(rglVec3 const&)` | [`0xdf5640`](../../linux/engine/rglQuad/scale_body.c) 454 |  | [`0x4135c0`](../../windows/engine/rglQuad/scale_body.c) 430 ? |
| `set_frame(rglMatrix_frame const&)` | [`0xdf4ae0`](../../linux/engine/rglQuad/set_frame.c) 1,074 |  | [`0x411830`](../../windows/engine/rglQuad/set_frame.c) 324 ? |
| `skip_reading(rglIO_Stream&)` | [`0xe59780`](../../linux/engine/rglQuad/skip_reading.c) 91 |  |  |
| `type_name()` | [`0xdf13f0`](../../linux/engine/rglQuad/type_name.c) 6 | [`0x10090bb24`](../../mac/engine/rglQuad/type_name.c) 13 | [`0x411660`](../../windows/engine/rglQuad/type_name.c) 6 |
| `write(rglIO_Stream&) const` | [`0xdf2800`](../../linux/engine/rglQuad/write.c) 138 |  | [`0x411a30`](../../windows/engine/rglQuad/write.c) 118 |
| `~rglQuad()` | [`0xdf13d0`](../../linux/engine/rglQuad/destroy_rglQuad.c) 2 |  |  |
| `~rglQuad()` | [`0xdf1bc0`](../../linux/engine/rglQuad/destroy_rglQuad.2.c) 5 |  |  |
