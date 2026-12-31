# Functions of `rglWindow_manager`

**English** · [简体中文](rglWindow_manager.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

23 functions, of which 14 were found on macOS and 19 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_context_menu_mesh_line(rglString const&, float, unsigned int)` | [`0xdd6940`](../../linux/engine/rglWindow_manager/add_context_menu_mesh_line.c) 1,364 | [`0x100a2073e`](../../mac/engine/rglWindow_manager/add_context_menu_mesh_line.c) 656 | [`0x4631d0`](../../windows/engine/rglWindow_manager/add_context_menu_mesh_line.c) 496 |
| `add_overlay_mesh_line(rglString const&, float, unsigned int, bool)` | [`0xdd6f00`](../../linux/engine/rglWindow_manager/add_overlay_mesh_line.c) 1,707 | [`0x100a1a638`](../../mac/engine/rglWindow_manager/add_overlay_mesh_line.c) 1,439 | [`0x4633c0`](../../windows/engine/rglWindow_manager/add_overlay_mesh_line.c) 766 |
| `build_debug_objects_mesh()` | [`0xdcf4e0`](../../linux/engine/rglWindow_manager/build_debug_objects_mesh.c) 2 |  |  |
| `build_matte_mesh()` | [`0xf59390`](../../linux/engine/rglWindow_manager/build_matte_mesh.c) 721 |  | [`0x5d0ff0`](../../windows/engine/rglWindow_manager/build_matte_mesh.c) 586 |
| `clear_all()` | [`0xdcfa60`](../../linux/engine/rglWindow_manager/clear_all.c) 1,022 | [`0x100a20e36`](../../mac/engine/rglWindow_manager/clear_all.c) 413 | [`0x45c160`](../../windows/engine/rglWindow_manager/clear_all.c) 474 |
| `dispatch_message(rglWindow_event)` | [`0xed7df0`](../../linux/engine/rglWindow_manager/dispatch_message.c) 135 |  |  |
| `display()` | [`0xdcfed0`](../../linux/engine/rglWindow_manager/display.c) 4,454 |  | [`0x463990`](../../windows/engine/rglWindow_manager/display.c) 2,779 |
| `init()` | [`0xdd1040`](../../linux/engine/rglWindow_manager/init.c) 377 | [`0x100a20cec`](../../mac/engine/rglWindow_manager/init.c) 329 |  |
| `play_click_sound()` | [`0xdcf4f0`](../../linux/engine/rglWindow_manager/play_click_sound.c) 140 |  | [`0x459130`](../../windows/engine/rglWindow_manager/play_click_sound.c) 106 |
| `pop_msg_line_que()` | [`0xed8690`](../../linux/engine/rglWindow_manager/pop_msg_line_que.c) 224 | [`0x1009942ca`](../../mac/engine/rglWindow_manager/pop_msg_line_que.c) 253 | [`0x57b7b0`](../../windows/engine/rglWindow_manager/pop_msg_line_que.c) 189 |
| `post_message_line(rglString const&, int const&, bool const&)` | [`0xdd5e20`](../../linux/engine/rglWindow_manager/post_message_line.c) 1,325 | [`0x100a1fcde`](../../mac/engine/rglWindow_manager/post_message_line.c) 1,239 | [`0x462a70`](../../windows/engine/rglWindow_manager/post_message_line.c) 937 |
| `post_message_line_killfeed(rglString const&, int const&, bool const&)` | [`0xdd63b0`](../../linux/engine/rglWindow_manager/post_message_line_killfeed.c) 1,325 | [`0x100a2020e`](../../mac/engine/rglWindow_manager/post_message_line_killfeed.c) 1,239 | [`0x462e20`](../../windows/engine/rglWindow_manager/post_message_line_killfeed.c) 937 |
| `post_qued_msg_line(rglString const&, int)` | [`0xdcfe70`](../../linux/engine/rglWindow_manager/post_qued_msg_line.c) 92 | [`0x100a20fd4`](../../mac/engine/rglWindow_manager/post_qued_msg_line.c) 115 | [`0x4591a0`](../../windows/engine/rglWindow_manager/post_qued_msg_line.c) 90 |
| `restore_mouse_visible()` | [`0xdcf4b0`](../../linux/engine/rglWindow_manager/restore_mouse_visible.c) 2 |  |  |
| `rglWindow_manager()` | [`0xde2030`](../../linux/engine/rglWindow_manager/rglWindow_manager.c) 3,022 | [`0x100954466`](../../mac/engine/rglWindow_manager/rglWindow_manager.c) 345 | [`0x45c7b0`](../../windows/engine/rglWindow_manager/rglWindow_manager.c) 375 |
| `set_mouse_visible(bool)` | [`0xdcf4c0`](../../linux/engine/rglWindow_manager/set_mouse_visible.c) 31 |  | [`0x459100`](../../windows/engine/rglWindow_manager/set_mouse_visible.c) 34 ? |
| `set_overlay_mesh(rglMesh*, bool)` | [`0xdddbe0`](../../linux/engine/rglWindow_manager/set_overlay_mesh.c) 209 | [`0x100924a7c`](../../mac/engine/rglWindow_manager/set_overlay_mesh.c) 187 | [`0x456dc0`](../../windows/engine/rglWindow_manager/set_overlay_mesh.c) 178 |
| `set_overlay_mesh_position(rglVec2 const&, int)` | [`0xdcf7e0`](../../linux/engine/rglWindow_manager/set_overlay_mesh_position.c) 603 | [`0x100a1abf2`](../../mac/engine/rglWindow_manager/set_overlay_mesh_position.c) 471 | [`0x45b600`](../../windows/engine/rglWindow_manager/set_overlay_mesh_position.c) 518 |
| `set_tutorial_message_bg(rglMesh*)` | [`0x10663c0`](../../linux/engine/rglWindow_manager/set_tutorial_message_bg.c) 311 |  | [`0x557fa0`](../../windows/engine/rglWindow_manager/set_tutorial_message_bg.c) 90 |
| `set_tutorial_message_text(rglString const&, int const&, int const&)` | [`0xdd7780`](../../linux/engine/rglWindow_manager/set_tutorial_message_text.c) 849 | [`0x100a20a02`](../../mac/engine/rglWindow_manager/set_tutorial_message_text.c) 709 | [`0x4636c0`](../../windows/engine/rglWindow_manager/set_tutorial_message_text.c) 714 |
| `tick(float)` | [`0xed7e90`](../../linux/engine/rglWindow_manager/tick.c) 1,953 |  | [`0x595160`](../../windows/engine/rglWindow_manager/tick.c) 3,237 |
| `update_ping_samples_mesh()` | [`0xdd1580`](../../linux/engine/rglWindow_manager/update_ping_samples_mesh.c) 1,390 | [`0x1008dd518`](../../mac/engine/rglWindow_manager/update_ping_samples_mesh.c) 764 | [`0x462860`](../../windows/engine/rglWindow_manager/update_ping_samples_mesh.c) 522 |
| `~rglWindow_manager()` | [`0xdd9a90`](../../linux/engine/rglWindow_manager/destroy_rglWindow_manager.c) 707 | [`0x100a1ee48`](../../mac/engine/rglWindow_manager/destroy_rglWindow_manager.c) 372 | [`0x45c9c0`](../../windows/engine/rglWindow_manager/destroy_rglWindow_manager.c) 337 |
