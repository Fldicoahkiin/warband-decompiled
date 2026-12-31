# Map_window

[English](Map_window.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields) · [虚函数表](#vtable)

<a id="structure"></a>
## 数据结构

大地图界面：镜头、按钮、日期、提示，以及作弊命令行。

| 项目 | 内容 |
|---|---|
| 大小 | `0x490` (1,168) 字节，Linux 与 macOS；`0x428` (1,064) 字节，Windows |
| 基类 | `Game_window` |
| 虚函数表 | 有，指针位于偏移 `0x0` |
| 字段 | 37 个：确定 37，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

前 `0x150` 字节来自基类 `Game_window`。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x150` | `0x13c` | 8 | rglPopup\* | <a id="f-popup_widget"></a>`popup_widget` | 容纳全部内容的面板。 | 确定 | 写：[`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::open_chat_textbox`](../../linux/game/Map_window/open_chat_textbox.c) |
| `0x158` | `0x140` | 8 | rglScene_widget\* | <a id="f-scene_widget"></a>`scene_widget` | 绘制地图的控件。 | 确定 | 写：[`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::set_context_menu`](../../linux/game/Map_window/set_context_menu.c) |
| `0x160` | `0x144` | 8 | rglBoard_widget\* | <a id="f-bar_board_widget"></a>`bar_board_widget` | 底部的按钮栏。 | 确定 | 写：[`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::activate`](../../linux/game/Map_window/activate.c) |
| `0x168` | `0x148` | 8 | rglSimple_button\* | <a id="f-reports_button_widget"></a>`reports_button_widget` | 报告按钮。 | 确定 | 写：[`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::check`](../../linux/game/Map_window/check.c) |
| `0x170` | `0x14c` | 8 | rglSimple_button\* | <a id="f-party_button_widget"></a>`party_button_widget` | 部队按钮。 | 确定 | 写：[`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::check`](../../linux/game/Map_window/check.c) |
| `0x178` | `0x150` | 8 | rglSimple_button\* | <a id="f-inventory_button_widget"></a>`inventory_button_widget` | 行囊按钮。 | 确定 | 写：[`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::check`](../../linux/game/Map_window/check.c) |
| `0x180` | `0x154` | 8 | rglSimple_button\* | <a id="f-character_button_widget"></a>`character_button_widget` | 角色按钮。 | 确定 | 写：[`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::check`](../../linux/game/Map_window/check.c) |
| `0x188` | `0x158` | 8 | rglSimple_button\* | <a id="f-terrain_editor_button_widget"></a>`terrain_editor_button_widget` | 地形编辑器按钮。 | 确定 | 写：[`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::check`](../../linux/game/Map_window/check.c) |
| `0x190` | `0x15c` | 8 | rglSimple_button\* | <a id="f-camp_button_widget"></a>`camp_button_widget` | 扎营按钮。 | 确定 | 写：[`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::check`](../../linux/game/Map_window/check.c) |
| `0x198` | `0x160` | 8 | rglSimple_button\* | <a id="f-quests_button_widget"></a>`quests_button_widget` | 笔记按钮。 | 确定 | 写：[`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::check`](../../linux/game/Map_window/check.c) |
| `0x1a0` | `0x164` | 8 | rglWidget_base\* | <a id="f-paused_label_widget"></a>`paused_label_widget` | 时间暂停的提示文字。 | 确定 | 写：[`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::activate`](../../linux/game/Map_window/activate.c) |
| `0x1a8` | `0x168` | 8 | rglWidget_base\* | <a id="f-resume_label_widget"></a>`resume_label_widget` | 如何继续的提示。 | 确定 | 写：[`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::activate`](../../linux/game/Map_window/activate.c) |
| `0x1b0` | `0x16c` | 8 | rglWidget_base\* | <a id="f-time_of_day_widget"></a>`time_of_day_widget` | 一天中的时段。 | 确定 | 写：[`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::activate`](../../linux/game/Map_window/activate.c) |
| `0x1b8` | `0x170` | 8 | rglWidget_base\* | <a id="f-date_widget"></a>`date_widget` | 日期。 | 确定 | 写：[`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::activate`](../../linux/game/Map_window/activate.c) |
| `0x1c0` | `0x174` | 1 | bool | <a id="f-trial_ended"></a>`trial_ended` | 试用版是否已到期。 | 确定 | 写：[`Map_window::check`](../../linux/game/Map_window/check.c)；读：[`Map_window::check`](../../linux/game/Map_window/check.c) |
| `0x1c8` | `0x178` | 8 | rglText_box_simple\* | <a id="f-command_line_textbox_widget"></a>`command_line_textbox_widget` | 作弊命令行。 | 确定 | 写：[`Map_window::open_chat_textbox`](../../linux/game/Map_window/open_chat_textbox.c), [`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::open_chat_textbox`](../../linux/game/Map_window/open_chat_textbox.c) |
| `0x1d0` | `0x17c` | 8 | rglWidget_base\* | <a id="f-command_line_label_widget"></a>`command_line_label_widget` | 命令行的标签。 | 确定 | 写：[`Map_window::open_chat_textbox`](../../linux/game/Map_window/open_chat_textbox.c), [`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::open_chat_textbox`](../../linux/game/Map_window/open_chat_textbox.c) |
| `0x1d8` | `0x180` | 152 | rglString | <a id="f-command_line_text"></a>`command_line_text` | 输入的文字。 | 确定 | 读：[`Map_window::check`](../../linux/game/Map_window/check.c) |
| `0x270` | `0x210` | 152 | rglString | <a id="f-time_of_day"></a>`time_of_day` | 时段的文字。 | 确定 | 读：[`Map_window::~Map_window`](../../linux/game/Map_window/destroy_Map_window.c) |
| `0x308` | `0x2a0` | 4 | int | <a id="f-cur_hour"></a>`cur_hour` | 当前显示的小时。 | 确定 | 写：[`Map_window::deactivate`](../../linux/game/Map_window/deactivate.c), [`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::check`](../../linux/game/Map_window/check.c) |
| `0x30c` | `0x2a4` | 4 | int | <a id="f-cur_map_window_size_x"></a>`cur_map_window_size_x` | 布局时的窗口宽度。 | 确定 | 写：[`Map_window::activate`](../../linux/game/Map_window/activate.c), [`Map_window::check`](../../linux/game/Map_window/check.c)；读：[`Map_window::check`](../../linux/game/Map_window/check.c) |
| `0x310` | `0x2a8` | 4 | int | <a id="f-cur_map_window_size_y"></a>`cur_map_window_size_y` | 布局时的窗口高度。 | 确定 | 写：[`Map_window::activate`](../../linux/game/Map_window/activate.c), [`Map_window::check`](../../linux/game/Map_window/check.c)；读：[`Map_window::check`](../../linux/game/Map_window/check.c) |
| `0x314` | `0x2ac` | 296 | rglCamera | <a id="f-cam"></a>`cam` | 交给渲染器的镜头。 | 确定 | 读：[`Map_window::check`](../../linux/game/Map_window/check.c) |
| `0x43c` | `0x3d4` | 16 | rglVec3 | <a id="f-camera_origin"></a>`camera_origin` | 镜头注视的点。 | 确定 | 写：[`Map_window::update_map_camera`](../../linux/game/Map_window/update_map_camera.c), [`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::update_map_camera`](../../linux/game/Map_window/update_map_camera.c) |
| `0x44c` | `0x3e4` | 16 | rglVec3 | <a id="f-camera_velocity"></a>`camera_velocity` | 镜头速度。 | 确定 | 读：[`Map_window::load_state`](../../linux/game/Map_window/load_state.c) |
| `0x45c` | `0x3f4` | 4 | float | <a id="f-camera_horizontal_rotation"></a>`camera_horizontal_rotation` | 水平角度，弧度。 | 确定 | 写：[`Map_window::update_map_camera`](../../linux/game/Map_window/update_map_camera.c)；读：[`Map_window::get_map_camera_input`](../../linux/game/Map_window/get_map_camera_input.c) |
| `0x460` | `0x3f8` | 4 | float | <a id="f-camera_vertical_rotation"></a>`camera_vertical_rotation` | 竖直角度，弧度。 | 确定 | 写：[`Map_window::get_map_camera_input`](../../linux/game/Map_window/get_map_camera_input.c)；读：[`Map_window::get_map_camera_input`](../../linux/game/Map_window/get_map_camera_input.c) |
| `0x464` | `0x3fc` | 4 | float | <a id="f-camera_zoom"></a>`camera_zoom` | 距离。 | 确定 | 写：[`Map_window::update_map_camera`](../../linux/game/Map_window/update_map_camera.c)；读：[`Map_window::get_map_camera_input`](../../linux/game/Map_window/get_map_camera_input.c) |
| `0x468` | `0x400` | 8 | rglVec2 | <a id="f-camera_movement_speed"></a>`camera_movement_speed` | 平移速度。 | 确定 | 写：[`Map_window::get_map_camera_input`](../../linux/game/Map_window/get_map_camera_input.c), [`Map_window::update_map_camera`](../../linux/game/Map_window/update_map_camera.c)；读：[`Map_window::get_map_camera_input`](../../linux/game/Map_window/get_map_camera_input.c) |
| `0x470` | `0x408` | 4 | float | <a id="f-camera_rotation_speed"></a>`camera_rotation_speed` | 旋转速度。 | 确定 | 写：[`Map_window::get_map_camera_input`](../../linux/game/Map_window/get_map_camera_input.c), [`Map_window::update_map_camera`](../../linux/game/Map_window/update_map_camera.c)；读：[`Map_window::get_map_camera_input`](../../linux/game/Map_window/get_map_camera_input.c) |
| `0x474` | `0x40c` | 4 | float | <a id="f-camera_zoom_speed"></a>`camera_zoom_speed` | 缩放速度。 | 确定 | 写：[`Map_window::get_map_camera_input`](../../linux/game/Map_window/get_map_camera_input.c), [`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::get_map_camera_input`](../../linux/game/Map_window/get_map_camera_input.c) |
| `0x478` | `0x410` | 4 | float | <a id="f-selection_tooltip_time"></a>`selection_tooltip_time` | 鼠标停在对象上的时间，秒。 | 确定 | 写：[`Map_window::set_info`](../../linux/game/Map_window/set_info.c), [`Map_window::handle_mouse`](../../linux/game/Map_window/handle_mouse.c)；读：[`Map_window::set_info`](../../linux/game/Map_window/set_info.c) |
| `0x47c` | `0x414` | 4 | float | <a id="f-context_menu_time"></a>`context_menu_time` | 按住右键的时间，秒。 | 确定 | 写：[`Map_window::set_context_menu`](../../linux/game/Map_window/set_context_menu.c), [`Map_window::check`](../../linux/game/Map_window/check.c)；读：[`Map_window::set_context_menu`](../../linux/game/Map_window/set_context_menu.c) |
| `0x480` | `0x418` | 1 | bool | <a id="f-mouse_moved"></a>`mouse_moved` | 鼠标是否移动过。 | 确定 | 写：[`Map_window::get_map_camera_input`](../../linux/game/Map_window/get_map_camera_input.c), [`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::handle_mouse`](../../linux/game/Map_window/handle_mouse.c) |
| `0x484` | `0x41c` | 4 | int | <a id="f-context_menu_mode"></a>`context_menu_mode` | 右键菜单是否打开及其对象种类。 | 确定 | 写：[`Map_window::handle_mouse`](../../linux/game/Map_window/handle_mouse.c), [`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::set_context_menu`](../../linux/game/Map_window/set_context_menu.c) |
| `0x488` | `0x420` | 4 | int | <a id="f-context_menu_object"></a>`context_menu_object` | 右键菜单对应的部队。 | 确定 | 写：[`Map_window::handle_mouse`](../../linux/game/Map_window/handle_mouse.c)；读：[`Map_window::handle_mouse`](../../linux/game/Map_window/handle_mouse.c) |
| `0x48c` | `0x424` | 1 | bool | <a id="f-refresh_cursor"></a>`refresh_cursor` | 是否需要重新设定光标。 | 确定 | 写：[`Map_window::handle_mouse`](../../linux/game/Map_window/handle_mouse.c), [`Map_window::activate`](../../linux/game/Map_window/activate.c)；读：[`Map_window::handle_mouse`](../../linux/game/Map_window/handle_mouse.c) |

<a id="vtable"></a>
### 虚函数表

Linux 与 macOS 版每项 8 字节，Windows 版每项 4 字节；调用时按该偏移取函数地址。

| 偏移 | 函数 | Linux | macOS | Windows |
|---|---|---|---|---|
| `0x0` | [`Map_window::~Map_window()`](../../linux/game/Map_window/destroy_Map_window.c) | `0xececb0` | `0x1009f33d2` | — |
| `0x8` | [`Map_window::~Map_window()`](../../linux/game/Map_window/destroy_Map_window.2.c) | `0xed13c0` | — | `0x58a210` |
| `0x10` | [`Map_window::deactivate()`](../../linux/game/Map_window/deactivate.c) | `0xed0ca0` | `0x1009f34d8` | `0x5894f0` |
| `0x18` | [`Map_window::activate()`](../../linux/game/Map_window/activate.c) | `0xf70d50` | `0x1009f3514` | `0x5fbf20` |
| `0x20` | [`Game_window::activate(rglTab_widget*)`](../../linux/game/Game_window/activate.2.c) | `0xece7d0` | `0x100928c4c` | — |
| `0x28` | [`Game_window::reactivate()`](../../linux/game/Game_window/reactivate.c) | `0xece7e0` | `0x100928c52` | — |
| `0x30` | [`Map_window::check(float)`](../../linux/game/Map_window/check.c) | `0xfc8950` | `0x1009f48ac` | `0x609b60` |
| `0x38` | [`Game_window::reset()`](../../linux/game/Game_window/reset.c) | `0xece800` | `0x100928c5e` | — |
| `0x40` | [`Map_window::save_state(rglIO_Stream&) const`](../../linux/game/Map_window/save_state.c) | `0xed3f80` | `0x1009fb160` | `0x5893b0` |
| `0x48` | [`Map_window::load_state(rglIO_Stream&)`](../../linux/game/Map_window/load_state.c) | `0xed40f0` | — | `0x589450` |
| `0x50` | [`Map_window::full_screen()`](../../linux/game/Map_window/full_screen.c) | `0xece8a0` | `0x1009fb2c4` | — |
| `0x58` | [`Map_window::mouse_visible()`](../../linux/game/Map_window/mouse_visible.c) | `0xed1cd0` | `0x1009fb2cc` | `0x58a1c0` |
