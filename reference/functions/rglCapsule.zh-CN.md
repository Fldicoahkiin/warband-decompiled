# `rglCapsule` 的函数

**简体中文** · [English](rglCapsule.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 18 个函数，其中 3 个在 macOS 版、7 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `body_type() const` | [`0xdf1280`](../../linux/engine/rglCapsule/body_type.c) 6 |  |  |
| `box_max()` | [`0xdf26a0`](../../linux/engine/rglCapsule/box_max.2.c) 162 |  |  |
| `box_max_()` | [`0xdf1340`](../../linux/engine/rglCapsule/box_max.c) 135 |  |  |
| `box_min()` | [`0xdf2750`](../../linux/engine/rglCapsule/box_min.2.c) 162 |  |  |
| `box_min_()` | [`0xdf12b0`](../../linux/engine/rglCapsule/box_min.c) 135 |  |  |
| `copy() const` | [`0xdf2100`](../../linux/engine/rglCapsule/copy.c) 189 |  | [`0x4132c0`](../../windows/engine/rglCapsule/copy.c) 34 ? |
| `create_object() const` | [`0xdf1c60`](../../linux/engine/rglCapsule/create_object.c) 117 |  |  |
| `operator=(rglCapsule const&)` | [`0xdf1fd0`](../../linux/engine/rglCapsule/operator.c) 107 |  |  |
| `read(rglIO_Stream&)` | [`0xdf3ec0`](../../linux/engine/rglCapsule/read.c) 223 | [`0x100ab5506`](../../mac/engine/rglCapsule/read.c) 274 | [`0x4113e0`](../../windows/engine/rglCapsule/read.c) 183 ? |
| `refresh_min_max()` | [`0xdf12a0`](../../linux/engine/rglCapsule/refresh_min_max.c) 2 |  |  |
| `rglCapsule(rglCapsule const&)` | [`0x10036a0`](../../linux/engine/rglCapsule/rglCapsule.c) 174 | [`0x100a43a94`](../../mac/engine/rglCapsule/rglCapsule.c) 139 ? | [`0x4115a0`](../../windows/engine/rglCapsule/rglCapsule.c) 141 ? |
| `scale_body(rglVec3 const&)` | [`0xdf2050`](../../linux/engine/rglCapsule/scale_body.c) 156 |  | [`0x411280`](../../windows/engine/rglCapsule/scale_body.c) 90 ? |
| `set_frame(rglMatrix_frame const&)` | [`0xdf40d0`](../../linux/engine/rglCapsule/set_frame.c) 442 |  | [`0x4112e0`](../../windows/engine/rglCapsule/set_frame.c) 244 ? |
| `skip_reading(rglIO_Stream&)` | [`0xe597e0`](../../linux/engine/rglCapsule/skip_reading.c) 17 |  |  |
| `type_name()` | [`0xdf1290`](../../linux/engine/rglCapsule/type_name.c) 6 | [`0x10090074e`](../../mac/engine/rglCapsule/type_name.c) 13 | [`0x4111b0`](../../windows/engine/rglCapsule/type_name.c) 6 |
| `write(rglIO_Stream&) const` | [`0xdf2890`](../../linux/engine/rglCapsule/write.c) 139 |  | [`0x4114a0`](../../windows/engine/rglCapsule/write.c) 128 |
| `~rglCapsule()` | [`0xdf1b80`](../../linux/engine/rglCapsule/destroy_rglCapsule.c) 2 |  |  |
| `~rglCapsule()` | [`0xdf1bb0`](../../linux/engine/rglCapsule/destroy_rglCapsule.2.c) 5 |  |  |
