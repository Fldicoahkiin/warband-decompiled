# Text flags

**English** · [简体中文](text_flags.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The last parameter of `create_text_overlay`, and the values ending in `_text_flags` in [`game_variables.txt`](../settings/game_variables.md).

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00000004` | `tf_left_align` | Aligned to the left, which is also what happens without any of the three. The flag itself is kept but not tested. | [`Presentation_container::add_text_object_aux`](../../linux/game/Presentation_container/add_text_object_aux.c), [`rglFont::add_text`](../../linux/engine/rglFont/add_text.c) |
| `0x00000008` | `tf_right_align` | Aligned to the right | [`rglFont::add_text`](../../linux/engine/rglFont/add_text.c) |
| `0x00000010` | `tf_center_justify` | Centered: every line, and the text as a whole around its position | [`rglFont::add_text`](../../linux/engine/rglFont/add_text.c), [`rglWidget_base::tick`](../../linux/engine/rglWidget_base/tick.c) |
| `0x00000800` | `tf_double_space` | Distance between lines × 1.2 | [`rglFont::add_text`](../../linux/engine/rglFont/add_text.c) |
| `0x00001000` | `tf_vertical_align_center` | Half of the height of the text lies above its position | [`rglWidget_base::tick`](../../linux/engine/rglWidget_base/tick.c) |
| `0x00002000` | `tf_scrollable` | The text gets a scroll bar, with the parts `mp_imgame_scrollbutton_down` and so on. The visible area is set by `overlay_set_area_size`. | [`Presentation_container::add_text_object_aux`](../../linux/game/Presentation_container/add_text_object_aux.c) |
| `0x00008000` | `tf_single_line` | Is not broken into lines | [`Presentation_container::add_text_object_aux`](../../linux/game/Presentation_container/add_text_object_aux.c) |
| `0x00010000` | `tf_with_outline` | Letters with an outline, and a quarter of the size of a letter more at the edge | [`rglFont::add_text`](../../linux/engine/rglFont/add_text.c) |
| `0x00020000` | `tf_scrollable_style_2` | Like `tf_scrollable`, with the other pattern for the scroll bar | [`Presentation_container::add_text_object_aux`](../../linux/game/Presentation_container/add_text_object_aux.c) |
