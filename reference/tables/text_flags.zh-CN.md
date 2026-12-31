# 文字标志

[English](text_flags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

`create_text_overlay` 的最后一个参数，以及 [`game_variables.txt`](../settings/game_variables.zh-CN.md) 里以 `_text_flags` 结尾的数。

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00000004` | `tf_left_align` | 左对齐，三个对齐标志都没有时也是左对齐。标志本身会保留，但程序不检查。 | [`Presentation_container::add_text_object_aux`](../../linux/game/Presentation_container/add_text_object_aux.c), [`rglFont::add_text`](../../linux/engine/rglFont/add_text.c) |
| `0x00000008` | `tf_right_align` | 右对齐 | [`rglFont::add_text`](../../linux/engine/rglFont/add_text.c) |
| `0x00000010` | `tf_center_justify` | 居中：每一行居中，整段文字以所在位置为中心 | [`rglFont::add_text`](../../linux/engine/rglFont/add_text.c), [`rglWidget_base::tick`](../../linux/engine/rglWidget_base/tick.c) |
| `0x00000800` | `tf_double_space` | 行距乘 1.2 | [`rglFont::add_text`](../../linux/engine/rglFont/add_text.c) |
| `0x00001000` | `tf_vertical_align_center` | 文字高度的一半在所在位置的上方，即垂直居中 | [`rglWidget_base::tick`](../../linux/engine/rglWidget_base/tick.c) |
| `0x00002000` | `tf_scrollable` | 文字带滚动条，使用 `scrollbar_new_dark` 等图案。可见范围由 `overlay_set_area_size` 设定。 | [`Presentation_container::add_text_object_aux`](../../linux/game/Presentation_container/add_text_object_aux.c) |
| `0x00008000` | `tf_single_line` | 不自动换行 | [`Presentation_container::add_text_object_aux`](../../linux/game/Presentation_container/add_text_object_aux.c) |
| `0x00010000` | `tf_with_outline` | 字带描边，边缘多留四分之一字宽 | [`rglFont::add_text`](../../linux/engine/rglFont/add_text.c) |
| `0x00020000` | `tf_scrollable_style_2` | 与 `tf_scrollable` 相同，使用另一种滚动条图案 | [`Presentation_container::add_text_object_aux`](../../linux/game/Presentation_container/add_text_object_aux.c) |
