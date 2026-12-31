# Functions of `rglSphere`

**English** · [简体中文](rglSphere.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

14 functions, of which 3 were found on macOS and 8 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `body_type() const` | [`0xdf1160`](../../linux/engine/rglSphere/body_type.c) 3 |  |  |
| `box_max_()` | [`0xdf1200`](../../linux/engine/rglSphere/box_max.c) 117 |  | [`0x4110e0`](../../windows/engine/rglSphere/box_max.c) 33 |
| `box_min_()` | [`0xdf1180`](../../linux/engine/rglSphere/box_min.c) 117 |  | [`0x4110b0`](../../windows/engine/rglSphere/box_min.c) 33 |
| `copy() const` | [`0xdf1bd0`](../../linux/engine/rglSphere/copy.c) 139 | [`0x10090c35a`](../../mac/engine/rglSphere/copy.c) 90 | [`0x4144a0`](../../windows/engine/rglSphere/copy.c) 31 ? |
| `operator=(rglSphere const&)` | [`0xdf2980`](../../linux/engine/rglSphere/operator.c) 102 |  |  |
| `read(rglIO_Stream&)` | [`0xdf3930`](../../linux/engine/rglSphere/read.c) 176 |  | [`0x410ff0`](../../windows/engine/rglSphere/read.c) 112 ? |
| `rglSphere(rglVec3, float const&)` | [`0x1003570`](../../linux/engine/rglSphere/rglSphere.c) 291 | [`0x100919a94`](../../mac/engine/rglSphere/rglSphere.c) 135 |  |
| `scale_body(rglVec3 const&)` | [`0xdf2a90`](../../linux/engine/rglSphere/scale_body.c) 125 |  | [`0x410f20`](../../windows/engine/rglSphere/scale_body.c) 58 ? |
| `set_frame(rglMatrix_frame const&)` | [`0xdf3fb0`](../../linux/engine/rglSphere/set_frame.c) 274 |  | [`0x410f60`](../../windows/engine/rglSphere/set_frame.c) 132 ? |
| `skip_reading(rglIO_Stream&)` | [`0xe59800`](../../linux/engine/rglSphere/skip_reading.c) 17 |  |  |
| `type_name()` | [`0xdf1170`](../../linux/engine/rglSphere/type_name.c) 6 | [`0x10090c27c`](../../mac/engine/rglSphere/type_name.c) 13 | [`0x410ec0`](../../windows/engine/rglSphere/type_name.c) 6 |
| `write(rglIO_Stream&) const` | [`0xdf2920`](../../linux/engine/rglSphere/write.c) 88 |  | [`0x411060`](../../windows/engine/rglSphere/write.c) 80 |
| `~rglSphere()` | [`0xdf1b90`](../../linux/engine/rglSphere/destroy_rglSphere.c) 2 |  |  |
| `~rglSphere()` | [`0xdf1ba0`](../../linux/engine/rglSphere/destroy_rglSphere.2.c) 5 |  |  |
