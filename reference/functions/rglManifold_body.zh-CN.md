# `rglManifold_body` 的函数

**简体中文** · [English](rglManifold_body.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 18 个函数，其中 1 个在 macOS 版、11 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_flags(int const&, bool const&)` | [`0xe45160`](../../linux/engine/rglManifold_body/add_flags.c) 129 |  | [`0x415290`](../../windows/engine/rglManifold_body/add_flags.c) 123 |
| `body_type() const` | [`0xe43590`](../../linux/engine/rglManifold_body/body_type.c) 6 |  |  |
| `box_max_()` | [`0xe43670`](../../linux/engine/rglManifold_body/box_max.c) 161 |  | [`0x4151b0`](../../windows/engine/rglManifold_body/box_max.c) 85 |
| `box_min_()` | [`0xe435c0`](../../linux/engine/rglManifold_body/box_min.c) 161 |  | [`0x415150`](../../windows/engine/rglManifold_body/box_min.c) 85 |
| `clear_flags(int const&, bool const&)` | [`0xe45200`](../../linux/engine/rglManifold_body/clear_flags.c) 131 |  | [`0x415310`](../../windows/engine/rglManifold_body/clear_flags.c) 124 |
| `copy() const` | [`0xe45ae0`](../../linux/engine/rglManifold_body/copy.c) 887 |  |  |
| `create_composite_body() const` | [`0xe04c70`](../../linux/engine/rglManifold_body/create_composite_body.c) 835 |  |  |
| `display(rglRender_context*)` | [`0xe435b0`](../../linux/engine/rglManifold_body/display.c) 2 |  |  |
| `operator=(rglManifold_body const&)` | [`0xe46e60`](../../linux/engine/rglManifold_body/operator.c) 116 |  | [`0x415e50`](../../windows/engine/rglManifold_body/operator.c) 52 ? |
| `read(rglIO_Stream&)` | [`0xe47640`](../../linux/engine/rglManifold_body/read.c) 694 |  |  |
| `scale_body(rglVec3 const&)` | [`0xe45fc0`](../../linux/engine/rglManifold_body/scale_body.c) 140 |  | [`0x415040`](../../windows/engine/rglManifold_body/scale_body.c) 78 ? |
| `set_flags(int const&, bool const&)` | [`0xe450c0`](../../linux/engine/rglManifold_body/set_flags.c) 130 |  | [`0x415210`](../../windows/engine/rglManifold_body/set_flags.c) 118 |
| `set_frame(rglMatrix_frame const&)` | [`0xe45e60`](../../linux/engine/rglManifold_body/set_frame.c) 350 |  | [`0x415090`](../../windows/engine/rglManifold_body/set_frame.c) 191 |
| `skip_reading(rglIO_Stream&)` | [`0xe59820`](../../linux/engine/rglManifold_body/skip_reading.c) 190 |  |  |
| `type_name()` | [`0xe435a0`](../../linux/engine/rglManifold_body/type_name.c) 6 | [`0x100a5b33e`](../../mac/engine/rglManifold_body/type_name.c) 13 | [`0x414c90`](../../windows/engine/rglManifold_body/type_name.c) 6 |
| `write(rglIO_Stream&) const` | [`0xe45950`](../../linux/engine/rglManifold_body/write.c) 386 |  | [`0x414d40`](../../windows/engine/rglManifold_body/write.c) 272 |
| `~rglManifold_body()` | [`0xe43900`](../../linux/engine/rglManifold_body/destroy_rglManifold_body.c) 59 |  |  |
| `~rglManifold_body()` | [`0xe44e60`](../../linux/engine/rglManifold_body/destroy_rglManifold_body.2.c) 65 |  | [`0x4157a0`](../../windows/engine/rglManifold_body/destroy_rglManifold_body.c) 30 ? |
