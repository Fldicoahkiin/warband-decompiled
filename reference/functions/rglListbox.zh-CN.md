# `rglListbox` 的函数

**简体中文** · [English](rglListbox.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 13 个函数，其中 5 个在 macOS 版、10 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_item(rglString const&)` | [`0xf2bff0`](../../linux/engine/rglListbox/add_item.c) 306 | [`0x1009c5f54`](../../mac/engine/rglListbox/add_item.c) 323 | [`0x54e990`](../../windows/engine/rglListbox/add_item.c) 212 |
| `clear_items()` | [`0xecf400`](../../linux/engine/rglListbox/clear_items.c) 112 |  | [`0x54d7b0`](../../windows/engine/rglListbox/clear_items.c) 57 ? |
| `get_type()` | [`0xece580`](../../linux/engine/rglListbox/get_type.c) 6 |  | [`0x5664b0`](../../windows/engine/rglListbox/get_type.c) 6 ? |
| `handle_event(rglWindow_event)` | [`0xed2fe0`](../../linux/engine/rglListbox/handle_event.c) 350 | [`0x1009c5bd8`](../../mac/engine/rglListbox/handle_event.c) 236 | [`0x54d690`](../../windows/engine/rglListbox/handle_event.c) 178 |
| `insert_item(rglString const&, int const&)` | [`0xf4e5e0`](../../linux/engine/rglListbox/insert_item.c) 277 | [`0x1009c5e22`](../../mac/engine/rglListbox/insert_item.c) 305 | [`0x54d820`](../../windows/engine/rglListbox/insert_item.c) 236 |
| `remove_item(int const&)` | [`0xf1f5f0`](../../linux/engine/rglListbox/remove_item.c) 354 |  | [`0x54d750`](../../windows/engine/rglListbox/remove_item.c) 84 ? |
| `render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)` | [`0xf92b20`](../../linux/engine/rglListbox/render.c) 13,095 | [`0x1009c6108`](../../mac/engine/rglListbox/render.c) 1,050 |  |
| `set_child_mesh(rglWidget_mesh_kind, rglMesh*)` | [`0xece550`](../../linux/engine/rglListbox/set_child_mesh.c) 19 | [`0x1009c5cd0`](../../mac/engine/rglListbox/set_child_mesh.c) 23 | [`0x54d550`](../../windows/engine/rglListbox/set_child_mesh.c) 25 ? |
| `set_size2(rglVec2 const&)` | [`0x1066d40`](../../linux/engine/rglListbox/set_size2.c) 7,114 |  | [`0x554dd0`](../../windows/engine/rglListbox/set_size2.c) 594 |
| `set_value_i(int)` | [`0xed2b30`](../../linux/engine/rglListbox/set_value_i.c) 262 |  | [`0x54d5e0`](../../windows/engine/rglListbox/set_value_i.c) 162 ? |
| `tick(float)` | [`0xece570`](../../linux/engine/rglListbox/tick.c) 6 |  | [`0x54d570`](../../windows/engine/rglListbox/tick.c) 10 ? |
| `~rglListbox()` | [`0xed3b40`](../../linux/engine/rglListbox/destroy_rglListbox.c) 187 |  |  |
| `~rglListbox()` | [`0xed3e10`](../../linux/engine/rglListbox/destroy_rglListbox.2.c) 195 |  |  |
