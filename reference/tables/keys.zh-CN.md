# 键码

[English](keys.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

键盘、鼠标和手柄按键的编号，用于 `key_is_down`、`key_clicked` 和 [`controls.dat`](../formats/controls.zh-CN.md)。键盘部分在各系统上都是 DirectInput 的扫描码。“显示的名字”是设置里的名字（[`0xed5a20`](../../linux/engine/rglKeys/get_key_description.c)）。

| 编号 | 名字 | 显示的名字 | 说明 |
|---|---|---|---|
| `0x01` | `key_escape` | `Esc` |  |
| `0x02` | `key_1` | `1` |  |
| `0x03` | `key_2` | `2` |  |
| `0x04` | `key_3` | `3` |  |
| `0x05` | `key_4` | `4` |  |
| `0x06` | `key_5` | `5` |  |
| `0x07` | `key_6` | `6` |  |
| `0x08` | `key_7` | `7` |  |
| `0x09` | `key_8` | `8` |  |
| `0x0a` | `key_9` | `9` |  |
| `0x0b` | `key_0` | `0` |  |
| `0x0c` | `key_minus` | `-` |  |
| `0x0d` | `key_equals` | `=` |  |
| `0x0e` | `key_back_space` | `Back Space` |  |
| `0x0f` | `key_tab` | `Tab` |  |
| `0x10` | `key_q` | `Q` |  |
| `0x11` | `key_w` | `W` |  |
| `0x12` | `key_e` | `E` |  |
| `0x13` | `key_r` | `R` |  |
| `0x14` | `key_t` | `T` |  |
| `0x15` | `key_y` | `Y` |  |
| `0x16` | `key_u` | `U` |  |
| `0x17` | `key_i` | `I` |  |
| `0x18` | `key_o` | `O` |  |
| `0x19` | `key_p` | `P` |  |
| `0x1a` | `key_open_braces` | `[` |  |
| `0x1b` | `key_close_braces` | `]` |  |
| `0x1c` | `key_enter` | `Enter` |  |
| `0x1d` | `key_left_control` | `Ctrl (left)` |  |
| `0x1e` | `key_a` | `A` |  |
| `0x1f` | `key_s` | `S` |  |
| `0x20` | `key_d` | `D` |  |
| `0x21` | `key_f` | `F` |  |
| `0x22` | `key_g` | `G` |  |
| `0x23` | `key_h` | `H` |  |
| `0x24` | `key_j` | `J` |  |
| `0x25` | `key_k` | `K` |  |
| `0x26` | `key_l` | `L` |  |
| `0x27` | `key_semicolon` | `;` |  |
| `0x28` | `key_apostrophe` | `'` |  |
| `0x29` | `key_tilde` | `~` |  |
| `0x2a` | `key_left_shift` | `Shift (left)` |  |
| `0x2b` | `key_back_slash` | `\` |  |
| `0x2c` | `key_z` | `Z` |  |
| `0x2d` | `key_x` | `X` |  |
| `0x2e` | `key_c` | `C` |  |
| `0x2f` | `key_v` | `V` |  |
| `0x30` | `key_b` | `B` |  |
| `0x31` | `key_n` | `N` |  |
| `0x32` | `key_m` | `M` |  |
| `0x33` | `key_comma` | `,` |  |
| `0x34` | `key_period` | `.` |  |
| `0x35` | `key_slash` | `/` |  |
| `0x36` | `key_right_shift` | `Shift (right)` |  |
| `0x37` | `key_numpad_multiply` | `Numpad *` |  |
| `0x38` | `key_left_alt` | `Alt (left)` |  |
| `0x39` | `key_space` | `Space` |  |
| `0x3a` | `key_caps_lock` | `Caps Lock` |  |
| `0x3b` | `key_f1` | `F1` |  |
| `0x3c` | `key_f2` | `F2` |  |
| `0x3d` | `key_f3` | `F3` |  |
| `0x3e` | `key_f4` | `F4` |  |
| `0x3f` | `key_f5` | `F5` |  |
| `0x40` | `key_f6` | `F6` |  |
| `0x41` | `key_f7` | `F7` |  |
| `0x42` | `key_f8` | `F8` |  |
| `0x43` | `key_f9` | `F9` |  |
| `0x44` | `key_f10` | `F10` |  |
| `0x45` | `key_num_lock` | `Num Lock` | macOS 和 Linux 版不显示名字。 |
| `0x47` | `key_numpad_7` | `Numpad 7` |  |
| `0x48` | `key_numpad_8` | `Numpad 8` |  |
| `0x49` | `key_numpad_9` | `Numpad 9` |  |
| `0x4a` | `key_numpad_minus` | `Numpad -` |  |
| `0x4b` | `key_numpad_4` | `Numpad 4` |  |
| `0x4c` | `key_numpad_5` | `Numpad 5` |  |
| `0x4d` | `key_numpad_6` | `Numpad 6` |  |
| `0x4e` | `key_numpad_plus` | `Numpad +` |  |
| `0x4f` | `key_numpad_1` | `Numpad 1` |  |
| `0x50` | `key_numpad_2` | `Numpad 2` |  |
| `0x51` | `key_numpad_3` | `Numpad 3` |  |
| `0x52` | `key_numpad_0` | `Numpad 0` |  |
| `0x53` | `key_numpad_period` | `Numpad .` |  |
| `0x57` | `key_f11` | `F11` |  |
| `0x58` | `key_f12` | `F12` |  |
| `0x9c` | `key_numpad_enter` | `Numpad Enter` |  |
| `0x9d` | `key_right_control` | `Ctrl (right)` |  |
| `0xb5` | `key_numpad_slash` | `Numpad /` |  |
| `0xb8` | `key_right_alt` | `Alt (right)` |  |
| `0xc7` | `key_home` | `Home` |  |
| `0xc8` | `key_up` | `Up Arrow` |  |
| `0xc9` | `key_page_up` | `Page Up` |  |
| `0xcb` | `key_left` | `Left Arrow` |  |
| `0xcd` | `key_right` | `Right Arrow` |  |
| `0xcf` | `key_end` | `End` |  |
| `0xd0` | `key_down` | `Down Arrow` |  |
| `0xd1` | `key_page_down` | `Page Down` |  |
| `0xd2` | `key_insert` | `Insert` |  |
| `0xd3` | `key_delete` | `Delete` |  |
| `0xe0` | `key_left_mouse_button` | `Left Mouse Btn` | 鼠标 |
| `0xe1` | `key_right_mouse_button` | `Right Mouse Btn` | 鼠标 |
| `0xe2` | `key_middle_mouse_button` | `Middle Mouse Btn` | 鼠标 |
| `0xe3` | `key_mouse_button_4` | `Mouse Btn 4` | 鼠标 |
| `0xe4` | `key_mouse_button_5` | `Mouse Btn 5` | 鼠标 |
| `0xe5` | `key_mouse_button_6` | `Mouse Btn 6` | 鼠标 |
| `0xe6` | `key_mouse_button_7` | `Mouse Btn 7` | 鼠标 |
| `0xe7` | `key_mouse_button_8` | `Mouse Btn 8` | 鼠标 |
| `0xee` | `key_mouse_scroll_up` | `Scroll Up` | 鼠标 |
| `0xef` | `key_mouse_scroll_down` | `Scroll Down` | 鼠标 |
| `0xf0` | `key_xbox_a` | `Gamepad A` | 手柄，只有 Windows 版支持。 |
| `0xf1` | `key_xbox_b` | `Gamepad B` | 手柄，只有 Windows 版支持。 |
| `0xf2` | `key_xbox_x` | `Gamepad X` | 手柄，只有 Windows 版支持。 |
| `0xf3` | `key_xbox_y` | `Gamepad Y` | 手柄，只有 Windows 版支持。 |
| `0xf4` | `key_xbox_dpad_up` | `D-pad Up` | 手柄，只有 Windows 版支持。 |
| `0xf5` | `key_xbox_dpad_down` | `D-pad Down` | 手柄，只有 Windows 版支持。 |
| `0xf6` | `key_xbox_dpad_right` | `D-pad Right` | 手柄，只有 Windows 版支持。 |
| `0xf7` | `key_xbox_dpad_left` | `D-pad Left` | 手柄，只有 Windows 版支持。 |
| `0xf8` | `key_xbox_start` | `Gamepad Start` | 手柄，只有 Windows 版支持。 |
| `0xf9` | `key_xbox_back` | `Gamepad Back` | 手柄，只有 Windows 版支持。 |
| `0xfa` | `key_xbox_rbumper` | `Right Bumper` | 手柄，只有 Windows 版支持。 |
| `0xfb` | `key_xbox_lbumper` | `Left Bumper` | 手柄，只有 Windows 版支持。 |
| `0xfc` | `key_xbox_ltrigger` | `Left Trigger` | 手柄，只有 Windows 版支持。 |
| `0xfd` | `key_xbox_rtrigger` | `Right Trigger` | 手柄，只有 Windows 版支持。 |
| `0xfe` | `key_xbox_rstick` | `Right Stick` | 手柄，只有 Windows 版支持。 |
| `0xff` | `key_xbox_lstick` | `Left Stick` | 手柄，只有 Windows 版支持。 |
