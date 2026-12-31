# `rglCombo_button` 的函数

**简体中文** · [English](rglCombo_button.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 14 个函数，其中 3 个在 macOS 版、12 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_item(rglString const&)` | [`0xf2cbb0`](../../linux/engine/rglCombo_button/add_item.c) 299 |  | [`0x54e8c0`](../../windows/engine/rglCombo_button/add_item.c) 205 |
| `clear_all()` | [`0xf1b030`](../../linux/engine/rglCombo_button/clear_all.c) 169 |  | [`0x54d160`](../../windows/engine/rglCombo_button/clear_all.c) 36 ? |
| `clear_items()` | [`0xecf390`](../../linux/engine/rglCombo_button/clear_items.c) 103 |  | [`0x54d230`](../../windows/engine/rglCombo_button/clear_items.c) 51 |
| `create_menu_popup()` | [`0xf8f580`](../../linux/engine/rglCombo_button/create_menu_popup.c) 13,367 | [`0x100959056`](../../mac/engine/rglCombo_button/create_menu_popup.c) 1,402 | [`0x554650`](../../windows/engine/rglCombo_button/create_menu_popup.c) 1,053 |
| `get_type()` | [`0xece540`](../../linux/engine/rglCombo_button/get_type.c) 6 |  |  |
| `handle_event(rglWindow_event)` | [`0xf92a70`](../../linux/engine/rglCombo_button/handle_event.c) 159 | [`0x100958716`](../../mac/engine/rglCombo_button/handle_event.c) 180 | [`0x558000`](../../windows/engine/rglCombo_button/handle_event.c) 122 |
| `insert_item(rglString const&, int const&)` | [`0xf4e4c0`](../../linux/engine/rglCombo_button/insert_item.c) 270 |  | [`0x54d300`](../../windows/engine/rglCombo_button/insert_item.c) 229 |
| `remove_item(int const&)` | [`0xf1f5a0`](../../linux/engine/rglCombo_button/remove_item.c) 79 |  | [`0x54d190`](../../windows/engine/rglCombo_button/remove_item.c) 77 ? |
| `render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)` | [`0xed6520`](../../linux/engine/rglCombo_button/render.c) 81 | [`0x100958592`](../../mac/engine/rglCombo_button/render.c) 67 | [`0x54cfa0`](../../windows/engine/rglCombo_button/render.c) 77 |
| `set_child_mesh(rglWidget_mesh_kind, rglMesh*)` | [`0xece530`](../../linux/engine/rglCombo_button/set_child_mesh.c) 12 |  | [`0x54cf80`](../../windows/engine/rglCombo_button/set_child_mesh.c) 18 ? |
| `set_value_i(int)` | [`0xecf250`](../../linux/engine/rglCombo_button/set_value_i.c) 279 |  | [`0x54cff0`](../../windows/engine/rglCombo_button/set_value_i.c) 235 ? |
| `tick(float)` | [`0xf55e30`](../../linux/engine/rglCombo_button/tick.c) 3,104 |  | [`0x553b20`](../../windows/engine/rglCombo_button/tick.c) 2,864 |
| `~rglCombo_button()` | [`0xf1ae10`](../../linux/engine/rglCombo_button/destroy_rglCombo_button.c) 264 |  |  |
| `~rglCombo_button()` | [`0xf1af20`](../../linux/engine/rglCombo_button/destroy_rglCombo_button.2.c) 264 |  | [`0x54d1e0`](../../windows/engine/rglCombo_button/destroy_rglCombo_button.c) 80 ? |
