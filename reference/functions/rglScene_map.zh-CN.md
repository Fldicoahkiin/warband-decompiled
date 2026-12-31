# `rglScene_map` 的函数

**简体中文** · [English](rglScene_map.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 7 个函数，其中 5 个在 macOS 版、1 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_body_parts_near_ray(rglVec2 const&, rglVec2 const&, int, rglBody_part**, int&)` | [`0xed9960`](../../linux/engine/rglScene_map/get_body_parts_near_ray.c) 1,391 | [`0x100900292`](../../mac/engine/rglScene_map/get_body_parts_near_ray.c) 180 |  |
| `get_entities_near_box(rglVec3 const&, rglVec3 const&, std::vector<rglEntity*, std::allocator<rglEntity*>>&) const` | [`0x10d77f0`](../../linux/engine/rglScene_map/get_entities_near_box.c) 1,256 |  |  |
| `insert_body_aux(rglBody_part*)` | [`0xe05d10`](../../linux/engine/rglScene_map/insert_body_aux.c) 848 | [`0x100a2224e`](../../mac/engine/rglScene_map/insert_body_aux.c) 730 | [`0x448cd0`](../../windows/engine/rglScene_map/insert_body_aux.c) 99 ? |
| `insert_body_part(rglBody_part*)` | [`0xe05a50`](../../linux/engine/rglScene_map/insert_body_part.c) 678 | [`0x10097dccc`](../../mac/engine/rglScene_map/insert_body_part.c) 266 |  |
| `relocate_body(rglBody_part*)` | [`0xdf8ff0`](../../linux/engine/rglScene_map/relocate_body.c) 2,479 | [`0x100a2219c`](../../mac/engine/rglScene_map/relocate_body.c) 177 |  |
| `relocate_body_part(rglBody_part*)` | [`0xdf8a70`](../../linux/engine/rglScene_map/relocate_body_part.c) 1,343 |  |  |
| `~rglScene_map()` | [`0xe7d790`](../../linux/engine/rglScene_map/destroy_rglScene_map.c) 575 | [`0x100908282`](../../mac/engine/rglScene_map/destroy_rglScene_map.c) 241 |  |
