# Functions of `Presentation_container`

**English** · [简体中文](Presentation_container.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

33 functions, of which 6 were found on macOS and 31 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_button_object(rglString const&, int)` | [`0x105fcc0`](../../linux/game/Presentation_container/add_button_object.c) 429 |  | [`0x54f180`](../../windows/game/Presentation_container/add_button_object.c) 346 |
| `add_combo_button_object()` | [`0x1064c90`](../../linux/game/Presentation_container/add_combo_button_object.c) 2,046 |  |  |
| `add_combo_label_object()` | [`0x1078d40`](../../linux/game/Presentation_container/add_combo_label_object.c) 243 |  | [`0x563d90`](../../windows/game/Presentation_container/add_combo_label_object.c) 248 |
| `add_fill_slider_object(int, int)` | [`0x1064900`](../../linux/game/Presentation_container/add_fill_slider_object.c) 849 |  | [`0x556a10`](../../windows/game/Presentation_container/add_fill_slider_object.c) 520 |
| `add_game_button_object(rglString const&)` | [`0x1069ae0`](../../linux/game/Presentation_container/add_game_button_object.c) 2,309 |  | [`0x556460`](../../windows/game/Presentation_container/add_game_button_object.c) 535 |
| `add_image_button_object(int, int)` | [`0x1065a50`](../../linux/game/Presentation_container/add_image_button_object.c) 520 | [`0x100ae4fde`](../../mac/game/Presentation_container/add_image_button_object.c) 385 | [`0x556680`](../../windows/game/Presentation_container/add_image_button_object.c) 334 |
| `add_image_button_object_with_tableau_material(int, int, int)` | [`0x1066500`](../../linux/game/Presentation_container/add_image_button_object_with_tableau_material.c) 817 |  | [`0x5567d0`](../../windows/game/Presentation_container/add_image_button_object_with_tableau_material.c) 522 |
| `add_in_game_button_object(rglString const&)` | [`0x10791a0`](../../linux/game/Presentation_container/add_in_game_button_object.c) 845 |  | [`0x563e90`](../../windows/game/Presentation_container/add_in_game_button_object.c) 501 |
| `add_listbox_object()` | [`0x1060160`](../../linux/game/Presentation_container/add_listbox_object.c) 1,383 |  | [`0x54f2e0`](../../windows/game/Presentation_container/add_listbox_object.c) 1,345 |
| `add_mesh_object(int)` | [`0x1065890`](../../linux/game/Presentation_container/add_mesh_object.c) 406 |  | [`0x5561c0`](../../windows/game/Presentation_container/add_mesh_object.c) 275 |
| `add_mesh_object_with_item_id(int)` | [`0x1079900`](../../linux/game/Presentation_container/add_mesh_object_with_item_id.c) 1,701 |  | [`0x564090`](../../windows/game/Presentation_container/add_mesh_object_with_item_id.c) 533 |
| `add_mesh_object_with_tableau_material(int, int, int)` | [`0x1066870`](../../linux/game/Presentation_container/add_mesh_object_with_tableau_material.c) 567 |  | [`0x5562e0`](../../windows/game/Presentation_container/add_mesh_object_with_tableau_material.c) 382 |
| `add_number_box_object(int, int)` | [`0x1079000`](../../linux/game/Presentation_container/add_number_box_object.c) 378 |  | [`0x563c50`](../../windows/game/Presentation_container/add_number_box_object.c) 318 |
| `add_object_item(int, rglString const&)` | [`0x105de70`](../../linux/game/Presentation_container/add_object_item.c) 472 |  |  |
| `add_slider_object(int, int)` | [`0x105fe90`](../../linux/game/Presentation_container/add_slider_object.c) 659 |  | [`0x552ad0`](../../windows/game/Presentation_container/add_slider_object.c) 443 |
| `add_text_box_object()` | [`0x1065510`](../../linux/game/Presentation_container/add_text_box_object.c) 817 |  | [`0x557390`](../../windows/game/Presentation_container/add_text_box_object.c) 513 |
| `add_text_box_simple_object()` | [`0x1078e50`](../../linux/game/Presentation_container/add_text_box_simple_object.c) 383 |  | [`0x563ac0`](../../windows/game/Presentation_container/add_text_box_simple_object.c) 394 |
| `add_text_object_aux(rglString const&, int)` | [`0x1060770`](../../linux/game/Presentation_container/add_text_object_aux.c) 3,244 |  | [`0x5587a0`](../../windows/game/Presentation_container/add_text_object_aux.c) 1,253 |
| `init(rglPopup*, int, std::vector<Presentation_container*, std::allocator<Presentation_container*>>*)` | [`0xfa1500`](../../linux/game/Presentation_container/init.c) 1,128 | [`0x100939b00`](../../mac/game/Presentation_container/init.c) 781 | [`0x5c3ed0`](../../windows/game/Presentation_container/init.c) 651 |
| `object_obtain_focus(int const&)` | [`0x1058350`](../../linux/game/Presentation_container/object_obtain_focus.c) 97 |  | [`0x543b50`](../../windows/game/Presentation_container/object_obtain_focus.c) 77 |
| `set_object_alpha(int, unsigned int)` | [`0x1058a90`](../../linux/game/Presentation_container/set_object_alpha.c) 876 | [`0x100937894`](../../mac/game/Presentation_container/set_object_alpha.c) 175 ? | [`0x544090`](../../windows/game/Presentation_container/set_object_alpha.c) 1,093 |
| `set_object_boundaries(int, int, int)` | [`0x1059240`](../../linux/game/Presentation_container/set_object_boundaries.c) 192 |  | [`0x544900`](../../windows/game/Presentation_container/set_object_boundaries.c) 209 |
| `set_object_color(int, unsigned int)` | [`0x1058830`](../../linux/game/Presentation_container/set_object_color.c) 583 |  | [`0x543d90`](../../windows/game/Presentation_container/set_object_color.c) 767 |
| `set_object_container_overlay(int const&, int const&)` | [`0x1058500`](../../linux/game/Presentation_container/set_object_container_overlay.c) 346 |  | [`0x543c90`](../../windows/game/Presentation_container/set_object_container_overlay.c) 98 ? |
| `set_object_hilight_alpha(int, unsigned int)` | [`0x1058f50`](../../linux/game/Presentation_container/set_object_hilight_alpha.c) 279 |  | [`0x544650`](../../windows/game/Presentation_container/set_object_hilight_alpha.c) 218 |
| `set_object_hilight_color(int, unsigned int)` | [`0x1058e30`](../../linux/game/Presentation_container/set_object_hilight_color.c) 279 |  | [`0x544570`](../../windows/game/Presentation_container/set_object_hilight_color.c) 213 |
| `set_object_mesh_rotation(int, rglMat3 const&)` | [`0x1057ce0`](../../linux/game/Presentation_container/set_object_mesh_rotation.c) 1,098 |  | [`0x543a60`](../../windows/game/Presentation_container/set_object_mesh_rotation.c) 239 |
| `set_object_position(int, rglVec2 const&)` | [`0x1058660`](../../linux/game/Presentation_container/set_object_position.c) 433 | [`0x100937944`](../../mac/game/Presentation_container/set_object_position.c) 78 | [`0x546fb0`](../../windows/game/Presentation_container/set_object_position.c) 271 |
| `set_object_size(int, rglVec2 const&)` | [`0x1068950`](../../linux/game/Presentation_container/set_object_size.c) 3,359 |  | [`0x5575a0`](../../windows/game/Presentation_container/set_object_size.c) 2,382 |
| `set_object_text(int, rglString&)` | [`0x1058130`](../../linux/game/Presentation_container/set_object_text.c) 520 | [`0x10096f1dc`](../../mac/game/Presentation_container/set_object_text.c) 272 | [`0x546ee0`](../../windows/game/Presentation_container/set_object_text.c) 198 |
| `set_object_tooltip(int, rglString&)` | [`0x10583c0`](../../linux/game/Presentation_container/set_object_tooltip.c) 303 |  | [`0x543ba0`](../../windows/game/Presentation_container/set_object_tooltip.c) 227 |
| `set_object_value(int, int)` | [`0x1059070`](../../linux/game/Presentation_container/set_object_value.c) 447 |  | [`0x544730`](../../windows/game/Presentation_container/set_object_value.c) 459 |
| `tick(float const&)` | [`0xee2540`](../../linux/game/Presentation_container/tick.c) 1,778 | [`0x100939418`](../../mac/game/Presentation_container/tick.c) 1,768 | [`0x59bed0`](../../windows/game/Presentation_container/tick.c) 1,669 |
