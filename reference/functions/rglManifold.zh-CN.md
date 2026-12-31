# `rglManifold` 的函数

**简体中文** · [English](rglManifold.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 7 个函数，其中 4 个在 macOS 版、5 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_extra_face(int, rglVec3 const*)` | [`0xe05710`](../../linux/engine/rglManifold/add_extra_face.c) 807 | [`0x100a47fc4`](../../mac/engine/rglManifold/add_extra_face.c) 553 | [`0x4477f0`](../../windows/engine/rglManifold/add_extra_face.c) 1,084 |
| `find_accessible_regions_for_joker_region(int const&, int const&, int*, int&)` | [`0xed8790`](../../linux/engine/rglManifold/find_accessible_regions_for_joker_region.c) 2,655 |  | [`0x57d5e0`](../../windows/engine/rglManifold/find_accessible_regions_for_joker_region.c) 1,085 |
| `find_region_with_tag_for_joker_region(int const&, int const&, int*, int&, int const&, int const&, int const&)` | [`0xed9230`](../../linux/engine/rglManifold/find_region_with_tag_for_joker_region.c) 448 |  |  |
| `get_path_bwn_faces(int, int, int*, rglVec3*, int&, int&, float const&, int, int, int, int, int, bool const&)` | [`0xe7a1f0`](../../linux/engine/rglManifold/get_path_bwn_faces.c) 3,085 |  |  |
| `line_to_point_is_clear(int, rglVec2, int, rglVec2 const&, int, int)` | [`0xe770e0`](../../linux/engine/rglManifold/line_to_point_is_clear.c) 848 | [`0x100910db8`](../../mac/engine/rglManifold/line_to_point_is_clear.c) 748 | [`0x55a380`](../../windows/engine/rglManifold/line_to_point_is_clear.c) 794 |
| `recompute()` | [`0xf28a70`](../../linux/engine/rglManifold/recompute.c) 2,477 | [`0x10097ca80`](../../mac/engine/rglManifold/recompute.c) 2,299 | [`0x50d5a0`](../../windows/engine/rglManifold/recompute.c) 2,251 |
| `regions_are_same(int const&, int const&, bool const&)` | [`0xe77030`](../../linux/engine/rglManifold/regions_are_same.c) 163 | [`0x1009108ec`](../../mac/engine/rglManifold/regions_are_same.c) 139 | [`0x541eb0`](../../windows/engine/rglManifold/regions_are_same.c) 150 |
