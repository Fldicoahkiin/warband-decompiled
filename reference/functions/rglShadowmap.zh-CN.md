# `rglShadowmap` 的函数

**简体中文** · [English](rglShadowmap.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 4 个函数，其中 2 个在 macOS 版、3 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `build_shadows_HLSL()` | [`0xf12ba0`](../../linux/engine/rglShadowmap/build_shadows_HLSL.c) 1,382 |  | [`0x5161c0`](../../windows/engine/rglShadowmap/build_shadows_HLSL.c) 775 |
| `init(rglScene*)` | [`0xeee390`](../../linux/engine/rglShadowmap/init.c) 1,888 |  |  |
| `setup_shadow_coords()` | [`0xeeeb10`](../../linux/engine/rglShadowmap/setup_shadow_coords.c) 229 | [`0x10097b682`](../../mac/engine/rglShadowmap/setup_shadow_coords.c) 243 | [`0x4fe670`](../../windows/engine/rglShadowmap/setup_shadow_coords.c) 329 |
| `~rglShadowmap()` | [`0xed0ad0`](../../linux/engine/rglShadowmap/destroy_rglShadowmap.c) 16 | [`0x1009ffd24`](../../mac/engine/rglShadowmap/destroy_rglShadowmap.c) 21 | [`0x7bd640`](../../windows/engine/rglShadowmap/destroy_rglShadowmap.c) 17 ? |
