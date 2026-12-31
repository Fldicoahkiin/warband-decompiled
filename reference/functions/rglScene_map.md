# Functions of `rglScene_map`

**English** · [简体中文](rglScene_map.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

7 functions, of which 5 were found on macOS and 1 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_body_parts_near_ray(rglVec2 const&, rglVec2 const&, int, rglBody_part**, int&)` | [`0xed9960`](../../linux/engine/rglScene_map/get_body_parts_near_ray.c) 1,391 | [`0x100900292`](../../mac/engine/rglScene_map/get_body_parts_near_ray.c) 180 |  |
| `get_entities_near_box(rglVec3 const&, rglVec3 const&, std::vector<rglEntity*, std::allocator<rglEntity*>>&) const` | [`0x10d77f0`](../../linux/engine/rglScene_map/get_entities_near_box.c) 1,256 |  |  |
| `insert_body_aux(rglBody_part*)` | [`0xe05d10`](../../linux/engine/rglScene_map/insert_body_aux.c) 848 | [`0x100a2224e`](../../mac/engine/rglScene_map/insert_body_aux.c) 730 | [`0x448cd0`](../../windows/engine/rglScene_map/insert_body_aux.c) 99 ? |
| `insert_body_part(rglBody_part*)` | [`0xe05a50`](../../linux/engine/rglScene_map/insert_body_part.c) 678 | [`0x10097dccc`](../../mac/engine/rglScene_map/insert_body_part.c) 266 |  |
| `relocate_body(rglBody_part*)` | [`0xdf8ff0`](../../linux/engine/rglScene_map/relocate_body.c) 2,479 | [`0x100a2219c`](../../mac/engine/rglScene_map/relocate_body.c) 177 |  |
| `relocate_body_part(rglBody_part*)` | [`0xdf8a70`](../../linux/engine/rglScene_map/relocate_body_part.c) 1,343 |  |  |
| `~rglScene_map()` | [`0xe7d790`](../../linux/engine/rglScene_map/destroy_rglScene_map.c) 575 | [`0x100908282`](../../mac/engine/rglScene_map/destroy_rglScene_map.c) 241 |  |
