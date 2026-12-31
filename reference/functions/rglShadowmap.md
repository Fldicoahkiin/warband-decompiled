# Functions of `rglShadowmap`

**English** · [简体中文](rglShadowmap.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

4 functions, of which 2 were found on macOS and 3 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `build_shadows_HLSL()` | [`0xf12ba0`](../../linux/engine/rglShadowmap/build_shadows_HLSL.c) 1,382 |  | [`0x5161c0`](../../windows/engine/rglShadowmap/build_shadows_HLSL.c) 775 |
| `init(rglScene*)` | [`0xeee390`](../../linux/engine/rglShadowmap/init.c) 1,888 |  |  |
| `setup_shadow_coords()` | [`0xeeeb10`](../../linux/engine/rglShadowmap/setup_shadow_coords.c) 229 | [`0x10097b682`](../../mac/engine/rglShadowmap/setup_shadow_coords.c) 243 | [`0x4fe670`](../../windows/engine/rglShadowmap/setup_shadow_coords.c) 329 |
| `~rglShadowmap()` | [`0xed0ad0`](../../linux/engine/rglShadowmap/destroy_rglShadowmap.c) 16 | [`0x1009ffd24`](../../mac/engine/rglShadowmap/destroy_rglShadowmap.c) 21 | [`0x7bd640`](../../windows/engine/rglShadowmap/destroy_rglShadowmap.c) 17 ? |
