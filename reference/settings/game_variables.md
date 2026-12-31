# Layout of the interface: `game_variables.txt`

**English** · [简体中文](game_variables.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

Places, sizes and colors of the built-in screens, and a few numbers for drawing. A module can bring its own file. Names it leaves out are taken from the file of Native (`0xec1f10`).

[1 How a name is made](#how-a-name-is-made) · [2 Battle](#tactical) · [3 Character](#character) · [4 Inventory](#inventory) · [5 Party](#party) · [6 Conversation](#conversation) · [7 Notes](#notes) · [8 Game menu](#menu) · [9 Main menu](#initial) · [10 Pause menu](#escape) · [11 Options](#options) · [12 Video options](#graphics-options) · [13 Controls](#controls) · [14 Load and save](#load-save) · [15 Questions](#yes-no) · [16 Groups](#group) · [17 Face](#face-gen) · [18 Multiplayer profile](#profile) · [19 Server list](#multiplayer-client) · [20 Loading](#loading) · [21 Start](#starting) · [22 Shared parts](#other) · [23 Not used](#unused)

<a id="how-a-name-is-made"></a>
## 1 How a name is made

Most names are the name of a part of the screen followed by one of these endings. A part with neither a color nor a place in the file is reported: `Could not find any definition for GUI widget "%s" in game_variables.txt`.

| Ending | Meaning |
|---|---|
| `_position_x`, `_position_y` | Place of the lower left corner. The screen is 1 wide and 0.75 high, whatever its real size; 0, 0 is at the lower left. |
| `_size_x`, `_size_y` | Width and height in the same units |
| `_text_position_x`, `_text_position_y` | Shift of the text inside the part |
| `_text_size_x`, `_text_size_y` | Size of the letters |
| `_text_color` | Color of the text `AARRGGBB`, hexadecimal |
| `_highlight_text_color` | Color while the mouse is on it |
| `_text_flags` | [Text flags](../tables/text_flags.md), hexadecimal |
| `_width` | Greatest width of the text before a new line starts |
| `_frame_thickness` | Thickness of the frame |

<a id="tactical"></a>
## 2 Battle

Used by [`Tactical_window::activate`](../../linux/game/Tactical_window/activate.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `game_ui_container_position_x` | Place, x | 0.81 | 0.81 | 0.81 |
| `game_ui_container_position_y` | Place, y | 0.008 | 0.008 | 0.008 |
| `game_ui_container_size_x` | Width | 0.19 | 0.19 | 0.19 |
| `game_ui_container_size_y` | Height | 0.1 | 0.1 | 0.1 |
| `game_ui_player_position_x` | Place, x | 0.014369 | 0.014369 | 0.003569 |
| `game_ui_player_position_y` | Place, y | 0.047 | 0.047 | 0.050 |
| `game_ui_player_size_x` | Width | 0.171068 | 0.171068 | 0.181068 |
| `game_ui_player_size_y` | Height | 0.05 | 0.05 | 0.069068 |
| `game_ui_horse_position_x` | Place, x | 0.014369 | 0.014369 | 0.003369 |
| `game_ui_horse_position_y` | Place, y | 0 | 0 | -0.008 |
| `game_ui_horse_size_x` | Width | 0.171068 | 0.171068 | 0.181068 |
| `game_ui_horse_size_y` | Height | 0.05 | 0.05 | 0.065068 |
| `game_ui_player_health_position_x` | Place, x | 0.051 | 0.051 | 0.0380 |
| `game_ui_player_health_position_y` | Place, y | 0.0595 | 0.0595 | 0.0658 |
| `game_ui_player_health_size_x` | Width | 0.120 | 0.120 | 0.1281 |
| `game_ui_player_health_size_y` | Height | 0.006 | 0.006 | 0.0085 |
| `game_ui_horse_health_position_x` | Place, x | 0.053 | 0.053 | 0.048 |
| `game_ui_horse_health_position_y` | Place, y | 0.0125 | 0.0125 | 0.0105 |
| `game_ui_horse_health_size_x` | Width | 0.120 | 0.120 | 0.1181 |
| `game_ui_horse_health_size_y` | Height | 0.006 | 0.006 | 0.0085 |
| `game_ui_ammo_status_position_x` | Place, x | 0.135 | 0.135 | 0.130 |
| `game_ui_ammo_status_position_y` | Place, y | 0.11 | 0.11 | 0.121 |
| `game_ui_shield_status_position_x` | Place, x | 0.08 | 0.08 | 0.08 |
| `game_ui_shield_status_position_y` | Place, y | 0.105 | 0.105 | 0.105 |
| `game_ui_gold_position_x` | Place, x | 0.913 | 0.913 | 0.913 |
| `game_ui_gold_position_y` | Place, y | 0.660 | 0.660 | 0.660 |
| `game_ui_gold_text_size_x` | Width of its letters | 0.024 | 0.024 | 0.024 |
| `game_ui_gold_text_size_y` | Height of its letters | 0.024 | 0.024 | 0.024 |
| `game_ui_gold_text_color` | Color of its text | 0xFFDDDD66 | 0xFFDDDD66 | 0xFFDDDD66 |
| `game_ui_gold_text_flags` | Text flags | 0 | 0 | 0 |
| `game_ui_gold_size_x` | Width | 0.08 | 0.08 | 0.08 |
| `game_ui_gold_size_y` | Height | 0.04 | 0.04 | 0.04 |
| `game_ui_ammo_position_x` | Place, x | 0.135 | 0.135 | 0.129 |
| `game_ui_ammo_position_y` | Place, y | 0.10 | 0.10 | 0.102 |
| `game_ui_ammo_text_size_x` | Width of its letters | 0.024 | 0.024 | 0.024 |
| `game_ui_ammo_text_size_y` | Height of its letters | 0.024 | 0.024 | 0.024 |
| `game_ui_ammo_size_x` | Width | 0.05 | 0.05 | 0.05 |
| `game_ui_ammo_size_y` | Height | 0.04 | 0.04 | 0.04 |
| `game_ui_ammo_text_flags` | Text flags | 0 | 0 | 0 |
| `game_ui_orders_container_position_x` | Place, x | 0.0 | 0.0 | 0.0 |
| `game_ui_orders_container_position_y` | Place, y | 0.4 | 0.4 | 0.4 |
| `game_ui_orders_container_size_x` | Width | 0.45 | 0.45 | 0.45 |
| `game_ui_orders_container_size_y` | Height | 0.2 | 0.2 | 0.2 |
| `tactical_game_ui_gold_mesh_position_x` | Place, x | 0.88 | 0.88 | 0.88 |
| `tactical_game_ui_gold_mesh_position_y` | Place, y | 0.652 | 0.652 | 0.652 |
| `tactical_game_ui_gold_mesh_size_x` | Width | 0.0375 | 0.0375 | 0.0375 |
| `tactical_game_ui_gold_mesh_size_y` | Height | 0.0285 | 0.0285 | 0.0285 |
| `tactical_game_ui_notification_position_x` | Place, x | 0.2 | 0.2 | 0.2 |
| `tactical_game_ui_notification_position_y` | Place, y | 0.6 | 0.6 | 0.6 |
| `tactical_game_ui_notification_size_x` | Width | 0.6 | 0.6 | 0.6 |
| `tactical_game_ui_notification_size_y` | Height | 0.5 | 0.5 | 0.5 |
| `tactical_game_ui_notification_text_size_x` | Width of its letters | 0.04 | 0.04 | 0.04 |
| `tactical_game_ui_notification_text_size_y` | Height of its letters | 0.04 | 0.04 | 0.04 |
| `tactical_game_ui_notification_text_flags` | Text flags | 0x00000010 | 0x00000010 | 0x00000010 |
| `tactical_game_ui_notification_text_color` | Color of its text | 0xFFFFFFFF | 0xFFFFFFFF | 0xFFFFFFFF |
| `tactical_game_ui_watching_position_x` | Place, x | 0.25 | 0.25 | 0.25 |
| `tactical_game_ui_watching_position_y` | Place, y | 0.02 | 0.02 | 0.02 |
| `tactical_game_ui_watching_size_x` | Width | 0.5 | 0.5 | 0.5 |
| `tactical_game_ui_watching_size_y` | Height | 0.5 | 0.5 | 0.5 |
| `tactical_game_ui_watching_text_size_x` | Width of its letters | 0.03 | 0.03 | 0.03 |
| `tactical_game_ui_watching_text_size_y` | Height of its letters | 0.03 | 0.03 | 0.03 |
| `tactical_game_ui_watching_text_flags` | Text flags | 0x00000010 | 0x00000010 | 0x00000010 |
| `tactical_game_ui_watching_text_color` | Color of its text | 0xFFFFFFFF | 0xFFFFFFFF | 0xFFFFFFFF |

<a id="character"></a>
## 3 Character

Used by [`Character_window::update_skill_desc`](../../linux/game/Character_window/update_skill_desc.c), [`Character_window::update_attribs`](../../linux/game/Character_window/update_attribs.c), [`Character_window::setup_face_scene`](../../linux/game/Character_window/setup_face_scene.c), [`Character_window::activate`](../../linux/game/Character_window/activate.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `char_b_reset_position_x` | Place, x | 0.7 | 0.7 | 0.7 |
| `char_b_reset_position_y` | Place, y | 0.018 | 0.018 | 0.018 |
| `char_b_reset_highlight_text_color` | Color of its text under the mouse | 0xFFAA2200 | 0xFFFF0000 | 0xFFAA2200 |
| `char_b_done_position_x` | Place, x | 0.86 | 0.86 | 0.86 |
| `char_b_done_position_y` | Place, y | 0.018 | 0.018 | 0.018 |
| `char_b_stats_position_x` | Place, x | 0.02 | 0.02 | 0.02 |
| `char_b_stats_position_y` | Place, y | 0.015 | 0.015 | 0.015 |
| `char_b_next_position_x` | Place, x | 0.18125 | 0.18125 | 0.18125 |
| `char_b_next_position_y` | Place, y | 0.715 | 0.715 | 0.715 |
| `char_b_prev_position_x` | Place, x | 0.04875 | 0.04875 | 0.04875 |
| `char_b_prev_position_y` | Place, y | 0.715 | 0.715 | 0.715 |
| `char_bo_skills_position_x` | Place, x | 0.05 | 0.05 | 0.05 |
| `char_bo_skills_position_y` | Place, y | 0.05 | 0.05 | 0.05 |
| `char_bo_skills_size_x` | Width | 0.33 | 0.33 | 0.33 |
| `char_b_attribs_base_position_x` | Place, x | 0 | 0 | 0 |
| `char_b_attribs_base_position_y` | Place, y | 0.17 | 0.17 | 0.17 |
| `char_b_attribs_base_size_x` | Width | 0.15 | 0.15 | 0.15 |
| `char_b_attribs_base_size_y` | Height | 0.03 | 0.03 | 0.03 |
| `char_b_attribs_base_text_color` | Color of its text | 0xFF000033 | 0xFF000033 | 0xFF000033 |
| `char_b_attribs_base_highlight_text_color` | Color of its text under the mouse | 0xFF0011DD | 0xFFFF0000 | 0xFF0011DD |
| `char_b_attribs_base_text_flags` | Text flags | 0x4 | 0x4 | 0x4 |
| `char_b_attribs_base_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `char_b_attribs_base_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `char_b_skills_base_position_x` | Place, x | 0 | 0 | 0 |
| `char_b_skills_base_position_y` | Place, y | 0.00975 | 0.00975 | 0.00975 |
| `char_b_skills_base_text_color` | Color of its text | 0xFF003300 | 0xFF003300 | 0xFF003300 |
| `char_b_skills_base_highlight_text_color` | Color of its text under the mouse | 0xFF00AA00 | 0xFFFF0000 | 0xFF00AA00 |
| `char_b_skills_base_text_flags` | Text flags | 0x1 | 0x1 | 0x1 |
| `char_b_skills_base_text_size_x` | Width of its letters | 0.017 | 0.017 | 0.017 |
| `char_b_skills_base_text_size_y` | Height of its letters | 0.017 | 0.017 | 0.017 |
| `char_b_weapon_proficiencies_base_text_color` | Color of its text | 0xFF330000 | 0xFF330000 | 0xFF330000 |
| `char_b_weapon_proficiencies_base_highlight_text_color` | Color of its text under the mouse | 0xFFDD1100 | 0xFFFF0000 | 0xFFDD1100 |
| `char_b_weapon_proficiencies_base_text_flags` | Text flags | 0x4 | 0x4 | 0x4 |
| `char_b_weapon_proficiencies_base_text_size_x` | Width of its letters | 0.017 | 0.017 | 0.017 |
| `char_b_weapon_proficiencies_base_text_size_y` | Height of its letters | 0.017 | 0.017 | 0.017 |
| `char_b_weapon_proficiencies_base_size_x` | Width | 0.206 | 0.206 | 0.206 |
| `char_b_weapon_proficiencies_base_size_y` | Height | 0.01875 | 0.01875 | 0.01875 |
| `char_b_weapon_proficiencies_base_position_x` | Place, x | 0.7125 | 0.7125 | 0.7125 |
| `char_b_weapon_proficiencies_base_position_y` | Place, y | 0.38 | 0.38 | 0.38 |
| `char_s_skills_position_x` | Place, x | 0.665 | 0.665 | 0.665 |
| `char_s_skills_position_y` | Place, y | 0.067 | 0.067 | 0.067 |
| `char_s_skills_size_x` | Width | 0.012 | 0.012 | 0.012 |
| `char_s_skills_size_y` | Height | 0.43 | 0.43 | 0.43 |
| `char_sc_skills_outer_position_x` | Place, x | 0.35 | 0.35 | 0.35 |
| `char_sc_skills_outer_position_y` | Place, y | 0.07 | 0.07 | 0.07 |
| `char_sc_skills_outer_size_x` | Width | 0.32 | 0.32 | 0.32 |
| `char_sc_skills_outer_size_y` | Height | 0.48 | 0.48 | 0.48 |
| `char_t_weapon_proficiencies_title_position_x` | Place, x | 0.7455 | 0.7455 | 0.7455 |
| `char_t_weapon_proficiencies_title_position_y` | Place, y | 0.413 | 0.413 | 0.413 |
| `char_t_weapon_proficiencies_title_size_x` | Width | 0.13 | 0.13 | 0.13 |
| `char_t_weapon_proficiencies_title_size_y` | Height | 0.03 | 0.03 | 0.03 |
| `char_t_weapon_proficiencies_title_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `char_t_weapon_proficiencies_title_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `char_t_weapon_proficiencies_title_text_color` | Color of its text | 0xFF331100 | 0xFF331100 | 0xFF331100 |
| `char_t_weapon_proficiencies_title_text_flags` | Text flags | 0x4 | 0x4 | 0x4 |
| `char_t_attributes_title_position_x` | Place, x | 0.08 | 0.08 | 0.08 |
| `char_t_attributes_title_position_y` | Place, y | 0.25 | 0.25 | 0.25 |
| `char_t_attributes_title_size_x` | Width | 0.13 | 0.13 | 0.13 |
| `char_t_attributes_title_size_y` | Height | 0.03 | 0.03 | 0.03 |
| `char_t_attributes_title_text_size_x` | Width of its letters | 0.023 | 0.023 | 0.023 |
| `char_t_attributes_title_text_size_y` | Height of its letters | 0.023 | 0.023 | 0.023 |
| `char_t_attributes_title_text_color` | Color of its text | 0xFF001133 | 0xFF001133 | 0xFF001133 |
| `char_t_attributes_title_text_flags` | Text flags | 0x4 | 0x4 | 0x4 |
| `char_t_skills_title_position_x` | Place, x | 0.39 | 0.39 | 0.39 |
| `char_t_skills_title_position_y` | Place, y | 0.514 | 0.514 | 0.514 |
| `char_t_skills_title_size_x` | Width | 0.13 | 0.13 | 0.13 |
| `char_t_skills_title_size_y` | Height | 0.03 | 0.03 | 0.03 |
| `char_t_skills_title_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `char_t_skills_title_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `char_t_skills_title_text_color` | Color of its text | 0xFF113300 | 0xFF113300 | 0xFF113300 |
| `char_t_skills_title_text_flags` | Text flags | 0x4 | 0x4 | 0x4 |
| `char_bo_attribs_position_x` | Place, x | 0.042 | 0.042 | 0.042 |
| `char_bo_attribs_position_y` | Place, y | 0.05 | 0.05 | 0.05 |
| `char_bo_attribs_size_x` | Width | 0.223 | 0.223 | 0.223 |
| `char_bo_attribs_size_y` | Height | 1 | 1 | 1 |
| `char_bo_attribs_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `char_bo_attribs_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `char_bo_general_info_position_x` | Place, x | 0.355 | 0.355 | 0.355 |
| `char_bo_general_info_position_y` | Place, y | 0.53 | 0.53 | 0.53 |
| `char_bo_general_info_size_x` | Width | 0.4 | 0.4 | 0.4 |
| `char_bo_general_info_size_y` | Height | 0.12 | 0.12 | 0.12 |
| `char_bo_general_info_text_color` | Color of its text | 0xFF331100 | 0xFF331100 | 0xFF331100 |
| `char_tb_character_name_position_x` | Place, x | 0.31 | 0.31 | 0.31 |
| `char_tb_character_name_position_y` | Place, y | 0.69 | 0.69 | 0.69 |
| `char_tb_character_name_text_position_x` | Shift of its text, x | 0.02625 | 0.02625 | 0.02625 |
| `char_tb_character_name_text_position_y` | Shift of its text, y | 0.015 | 0.015 | 0.015 |
| `char_tb_character_name_size_x` | Width | 0.375 | 0.375 | 0.375 |
| `char_tb_character_name_size_y` | Height | 0.04 | 0.04 | 0.04 |
| `char_bo_skill_desc_position_x` | Place, x | 0.713125 | 0.713125 | 0.713125 |
| `char_bo_skill_desc_position_y` | Place, y | 0.450625 | 0.450625 | 0.450625 |
| `char_bo_skill_desc_size_x` | Width | 0.233125 | 0.233125 | 0.233125 |
| `char_bo_skill_desc_size_y` | Height | 0.265 | 0.265 | 0.265 |
| `char_bo_skill_desc_text_size_x` | Width of its letters | 0.017 | 0.017 | 0.017 |
| `char_bo_skill_desc_text_size_y` | Height of its letters | 0.017 | 0.017 | 0.017 |
| `char_bo_skill_desc_text_color` | Color of its text | 0xFF330000 | 0xFF330000 | 0xFF330000 |
| `char_bo_skill_desc_text_flags` | Text flags | 0x111 | 0x111 | 0x111 |
| `char_t_explanation_position_x` | Place, x | 0 | 0 | 0 |
| `char_t_explanation_position_y` | Place, y | 0.08 | 0.08 | 0.08 |
| `char_t_explanation_size_x` | Width | 0.233125 | 0.233125 | 0.233125 |
| `char_t_explanation_size_y` | Height | 0.013 | 0.013 | 0.013 |
| `char_t_explanation_text_size_x` | Width of its letters | 0.014 | 0.014 | 0.014 |
| `char_t_explanation_text_size_y` | Height of its letters | 0.014 | 0.014 | 0.014 |
| `char_t_explanation_text_color` | Color of its text | 0xFFDD0000 | 0xFFDD0000 | 0xFFDD0000 |
| `char_i_character_position_x` | Place, x | 0.03 | 0.03 | 0.03 |
| `char_i_character_position_y` | Place, y | 0.32 | 0.32 | 0.32 |
| `char_i_character_size_x` | Width | 0.27 | 0.27 | 0.27 |
| `char_i_character_size_y` | Height | 0.4 | 0.4 | 0.4 |
| `char_i_character_shadow_position_x` | Place, x | -0.008 | -0.008 | -0.008 |
| `char_i_character_shadow_position_y` | Place, y | 0.295 | 0.295 | 0.295 |
| `char_i_character_shadow_size_x` | Width | 0.32 | 0.32 | 0.32 |
| `char_i_character_shadow_size_y` | Height | 0.13 | 0.13 | 0.13 |
| `character_text_skill_points_position_x` | Place, x | 0.34 | 0.34 | 0.34 |
| `character_text_skill_points_position_y` | Place, y | 0.065 | 0.065 | 0.065 |
| `character_text_skill_points_text_size_x` | Width of its letters | 0.022 | 0.022 | 0.022 |
| `character_text_skill_points_text_size_y` | Height of its letters | 0.022 | 0.022 | 0.022 |
| `character_text_skill_points_size_x` | Width | 0.32 | 0.32 | 0.32 |
| `character_text_skill_points_size_y` | Height | 0.04 | 0.04 | 0.04 |
| `character_text_skill_points_text_color` | Color of its text | 0xFF002200 | 0xFF002200 | 0xFF002200 |
| `character_text_skill_points_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `character_text_attribute_points_position_x` | Place, x | 0.02 | 0.02 | 0.02 |
| `character_text_attribute_points_position_y` | Place, y | 0.065 | 0.065 | 0.065 |
| `character_text_attribute_points_text_size_x` | Width of its letters | 0.022 | 0.022 | 0.022 |
| `character_text_attribute_points_text_size_y` | Height of its letters | 0.022 | 0.022 | 0.022 |
| `character_text_attribute_points_size_x` | Width | 0.28 | 0.28 | 0.28 |
| `character_text_attribute_points_size_y` | Height | 0.04 | 0.04 | 0.04 |
| `character_text_attribute_points_text_color` | Color of its text | 0xFF000022 | 0xFF000022 | 0xFF000022 |
| `character_text_attribute_points_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `character_text_weapon_prop_points_position_x` | Place, x | 0.7 | 0.7 | 0.7 |
| `character_text_weapon_prop_points_position_y` | Place, y | 0.065 | 0.065 | 0.065 |
| `character_text_weapon_prop_points_text_size_x` | Width of its letters | 0.022 | 0.022 | 0.022 |
| `character_text_weapon_prop_points_text_size_y` | Height of its letters | 0.022 | 0.022 | 0.022 |
| `character_text_weapon_prop_points_size_x` | Width | 0.28 | 0.28 | 0.28 |
| `character_text_weapon_prop_points_size_y` | Height | 0.04 | 0.04 | 0.04 |
| `character_text_weapon_prop_points_text_color` | Color of its text | 0xFF220000 | 0xFF220000 | 0xFF220000 |
| `character_text_weapon_prop_points_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `char_b_reset_h` | Height | 0.038 | 0.038 | 0.038 |
| `char_b_done_h` | Height | 0.038 | 0.038 | 0.038 |
| `char_b_stats_h` | Height | 0.03 | 0.03 | 0.03 |
| `char_b_prev_h` | Height | 0.025 | 0.025 | 0.025 |
| `char_b_next_h` | Height | 0.025 | 0.025 | 0.025 |
| `char_b_skills_w` | Width | 0.26 | 0.26 | 0.26 |
| `char_b_skills_y_a` | Distance to the next one | 0.0175 | 0.0175 | 0.0175 |
| `char_b_skills_x_a` | Distance to the next one | 0.025 | 0.025 | 0.025 |
| `char_b_weapon_proficiencies_y_a` | Distance to the next one | 0.03 | 0.03 | 0.03 |
| `char_b_attribs_y_a` | Distance to the next one | 0.03 | 0.03 | 0.03 |
| `char_b_skill_levels_x` | Place, x | 0.24 | 0.24 | 0.24 |
| `char_b_skill_levels_w` | Width | 0.02 | 0.02 | 0.02 |
| `char_b_skill_increment_x` | Place, x | 0.2625 | 0.2625 | 0.2625 |
| `char_b_skill_increment_y_a` | Distance to the next one | 0.005 | 0.005 | 0.005 |
| `char_b_skill_increment_h_a` | A number for this screen | 0.002 | 0.002 | 0.002 |
| `char_b_skill_increment_t_s` | Size of the text | 0.018 | 0.018 | 0.018 |
| `char_b_weapon_proficiency_increment_x` | Place, x | 0.935 | 0.935 | 0.935 |
| `char_b_weapon_proficiency_increment_y` | Place, y | 0.375 | 0.375 | 0.375 |
| `char_b_weapon_proficiency_increment_y_a` | Distance to the next one | 0.03 | 0.03 | 0.03 |
| `char_b_weapon_proficiency_increment_h` | Height | 0.024 | 0.024 | 0.024 |
| `char_b_weapon_proficiency_increment_t_s` | Size of the text | 0.024 | 0.024 | 0.024 |
| `char_b_attrib_increment_x` | Place, x | 0.17 | 0.17 | 0.17 |
| `char_b_attrib_increment_y_a` | Distance to the next one | 0.0000 | 0.0000 | 0.0000 |
| `char_b_attrib_increment_h` | Height | 0.025 | 0.025 | 0.025 |
| `char_b_attrib_increment_t_s` | Size of the text | 0.025 | 0.025 | 0.025 |
| `char_tb_character_name_t_c` | Color of the text | 0xFFFF0000 | 0xFFFF0000 | 0xFFFF0000 |
| `char_t_current_level_x` | Place, x | 0 | 0 | 0 |
| `char_t_current_level_y` | Place, y | 0.045 | 0.045 | 0.045 |
| `char_t_base_attrib_x` | Place, x | 0 | 0 | 0 |
| `char_t_base_attrib_y` | Place, y | 0.020 | 0.020 | 0.020 |
| `char_t_level_x` | Place, x | 0 | 0 | 0 |
| `char_t_level_y` | Place, y | 0.12 | 0.12 | 0.12 |
| `char_t_xp_x` | Place, x | 0 | 0 | 0 |
| `char_t_xp_y` | Place, y | 0.07 | 0.07 | 0.07 |
| `char_t_next_level_at_x` | Place, x | 0 | 0 | 0 |
| `char_t_next_level_at_y` | Place, y | 0.045 | 0.045 | 0.045 |
| `char_t_health_x` | Place, x | 0 | 0 | 0 |
| `char_t_health_y` | Place, y | 0.095 | 0.095 | 0.095 |
| `char_num_skills` | A number for this screen | 24 | 24 | 24 |

<a id="inventory"></a>
## 4 Inventory

Used by [`Inventory_window::build_equipment_menu`](../../linux/game/Inventory_window/build_equipment_menu.c), [`Inventory_window::refresh_slot`](../../linux/game/Inventory_window/refresh_slot.c), [`Inventory_window::activate`](../../linux/game/Inventory_window/activate.c), [`Inventory_window::check`](../../linux/game/Inventory_window/check.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `inv_s_inventory1_position_x` | Place, x | 0.961 | 0.961 | 0.961 |
| `inv_s_inventory1_position_y` | Place, y | 0.11 | 0.11 | 0.11 |
| `inv_s_inventory1_size_x` | Width | 0.02 | 0.02 | 0.02 |
| `inv_s_inventory1_size_y` | Height | 0.58 | 0.58 | 0.58 |
| `inv_s_inventory2_position_x` | Place, x | 0.2925 | 0.2925 | 0.2925 |
| `inv_s_inventory2_position_y` | Place, y | 0.11 | 0.11 | 0.11 |
| `inv_s_inventory2_size_x` | Width | 0.02 | 0.02 | 0.02 |
| `inv_s_inventory2_size_y` | Height | 0.58 | 0.58 | 0.58 |
| `inv_sc_inventory1_outer_position_x` | Place, x | 0.691 | 0.691 | 0.691 |
| `inv_sc_inventory1_outer_position_y` | Place, y | 0.6975 | 0.6975 | 0.6975 |
| `inv_sc_inventory1_outer_size_x` | Width | 0.2875 | 0.2875 | 0.2875 |
| `inv_sc_inventory2_outer_position_x` | Place, x | 0.023 | 0.023 | 0.023 |
| `inv_sc_inventory2_outer_position_y` | Place, y | 0.6975 | 0.6975 | 0.6975 |
| `inv_sc_inventory2_outer_size_x` | Width | 0.2875 | 0.2875 | 0.2875 |
| `inv_t_gold1_position_x` | Place, x | 0.726 | 0.726 | 0.726 |
| `inv_t_gold1_position_y` | Place, y | 0.043 | 0.043 | 0.043 |
| `inv_t_gold1_size_x` | Width | 0.21 | 0.21 | 0.21 |
| `inv_t_gold1_size_y` | Height | 0.04 | 0.04 | 0.04 |
| `inv_t_gold1_text_size_x` | Width of its letters | 0.023 | 0.023 | 0.023 |
| `inv_t_gold1_text_size_y` | Height of its letters | 0.023 | 0.023 | 0.023 |
| `inv_t_gold1_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `inv_t_gold2_position_x` | Place, x | 0.065 | 0.065 | 0.065 |
| `inv_t_gold2_position_y` | Place, y | 0.043 | 0.043 | 0.043 |
| `inv_t_gold2_size_x` | Width | 0.21 | 0.21 | 0.21 |
| `inv_t_gold2_size_y` | Height | 0.04 | 0.04 | 0.04 |
| `inv_t_gold2_text_size_x` | Width of its letters | 0.023 | 0.023 | 0.023 |
| `inv_t_gold2_text_size_y` | Height of its letters | 0.023 | 0.023 | 0.023 |
| `inv_t_gold2_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `inv_t_name1_position_x` | Place, x | 0.748 | 0.748 | 0.748 |
| `inv_t_name1_position_y` | Place, y | 0.709 | 0.709 | 0.709 |
| `inv_t_name1_text_size_x` | Width of its letters | 0.017 | 0.017 | 0.017 |
| `inv_t_name1_text_size_y` | Height of its letters | 0.017 | 0.017 | 0.017 |
| `inv_t_name1_size_x` | Width | 0.18 | 0.18 | 0.18 |
| `inv_t_name1_size_y` | Height | 0.04 | 0.04 | 0.04 |
| `inv_t_name1_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `inv_t_name2_position_x` | Place, x | 0.075 | 0.075 | 0.075 |
| `inv_t_name2_position_y` | Place, y | 0.709 | 0.709 | 0.709 |
| `inv_t_name2_text_size_x` | Width of its letters | 0.017 | 0.017 | 0.017 |
| `inv_t_name2_text_size_y` | Height of its letters | 0.017 | 0.017 | 0.017 |
| `inv_t_name2_size_x` | Width | 0.18 | 0.18 | 0.18 |
| `inv_t_name2_size_y` | Height | 0.04 | 0.04 | 0.04 |
| `inv_t_name2_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `inv_b_leave_position_x` | Place, x | 0.512 | 0.512 | 0.512 |
| `inv_b_leave_position_y` | Place, y | 0.03 | 0.03 | 0.03 |
| `inv_t_total_cost_position_x` | Place, x | 0.41 | 0.41 | 0.41 |
| `inv_t_total_cost_position_y` | Place, y | 0.293 | 0.293 | 0.293 |
| `inv_t_total_cost_size_x` | Width | 0.18 | 0.18 | 0.18 |
| `inv_t_total_cost_size_y` | Height | 0.022 | 0.022 | 0.022 |
| `inv_t_total_cost_text_size_x` | Width of its letters | 0.017 | 0.017 | 0.017 |
| `inv_t_total_cost_text_size_y` | Height of its letters | 0.017 | 0.017 | 0.017 |
| `inv_t_total_cost_text_color` | Color of its text | 0xFFFFFF99 | 0xFFFFFF99 | 0xFFFFFF99 |
| `inv_t_total_cost_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `inv_t_armor_base_position_x` | Place, x | 0.51 | 0.51 | 0.51 |
| `inv_t_armor_base_position_y` | Place, y | 0.18 | 0.18 | 0.18 |
| `inv_t_armor_base_size_x` | Width | 0.125 | 0.125 | 0.125 |
| `inv_t_armor_base_size_y` | Height | 0.022 | 0.022 | 0.022 |
| `inv_t_armor_base_text_size_x` | Width of its letters | 0.017 | 0.017 | 0.017 |
| `inv_t_armor_base_text_size_y` | Height of its letters | 0.017 | 0.017 | 0.017 |
| `inv_t_armor_base_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `inv_t_armor_base_text_color` | Color of its text | 0xFF000000 | 0xFF000000 | 0xFF000000 |
| `inv_t_armor_base2_position_x` | Place, x | 0.17 | 0.17 | 0.17 |
| `inv_t_armor_base2_position_y` | Place, y | 0.18 | 0.18 | 0.18 |
| `inv_t_armor_base2_size_x` | Width | 0.125 | 0.125 | 0.125 |
| `inv_t_armor_base2_size_y` | Height | 0.022 | 0.022 | 0.022 |
| `inv_t_armor_base2_text_size_x` | Width of its letters | 0.017 | 0.017 | 0.017 |
| `inv_t_armor_base2_text_size_y` | Height of its letters | 0.017 | 0.017 | 0.017 |
| `inv_t_armor_base2_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `inv_i_character_position_x` | Place, x | 0.34 | 0.34 | 0.34 |
| `inv_i_character_position_y` | Place, y | 0.017 | 0.017 | 0.017 |
| `inv_i_character_size_y` | Height | 0.25 | 0.25 | 0.25 |
| `inv_i_character_size_x` | Width | 0.17 | 0.17 | 0.17 |
| `inv_i_character2_position_x` | Place, x | 0 | 0 | 0 |
| `inv_i_character2_position_y` | Place, y | 0.017 | 0.017 | 0.017 |
| `inv_i_character2_size_y` | Height | 0.25 | 0.25 | 0.25 |
| `inv_i_character2_size_x` | Width | 0.17 | 0.17 | 0.17 |
| `inv_i_character_shadow_position_x` | Place, x | 0.335 | 0.335 | 0.335 |
| `inv_i_character_shadow_position_y` | Place, y | -0.03 | -0.03 | -0.03 |
| `inv_i_character_shadow_size_y` | Height | 0.15 | 0.15 | 0.15 |
| `inv_i_character_shadow_size_x` | Width | 0.17 | 0.17 | 0.17 |
| `inv_i_character_shadow2_position_x` | Place, x | 0.0 | 0.0 | 0.0 |
| `inv_i_character_shadow2_position_y` | Place, y | -0.03 | -0.03 | -0.03 |
| `inv_i_character_shadow2_size_y` | Height | 0.15 | 0.15 | 0.15 |
| `inv_i_character_shadow2_size_x` | Width | 0.17 | 0.17 | 0.17 |
| `inv_im_equipment_menu_position_x` | Place, x | 0.34 | 0.34 | 0.34 |
| `inv_im_equipment_menu_position_y` | Place, y | 0.31 | 0.31 | 0.31 |
| `inv_im_equipment_menu_size_x` | Width | 0.32 | 0.32 | 0.32 |
| `inv_im_equipment_menu_size_y` | Height | 0.55 | 0.55 | 0.55 |
| `inv_i_equipment_pangel_bg_position_x` | Place, x | 0.0 | 0.0 | 0.0 |
| `inv_i_equipment_pangel_bg_position_y` | Place, y | 0.0 | 0.0 | 0.0 |
| `inv_i_equipment_pangel_bg_size_x` | Width | 0.333333 | 0.333333 | 0.333333 |
| `inv_i_equipment_pangel_bg_size_y` | Height | 0.75 | 0.75 | 0.75 |
| `inv_b_leave_h` | Height | 0.04 | 0.04 | 0.04 |
| `inv_t_armor_y_a` | Distance to the next one | 0.024 | 0.024 | 0.024 |
| `inv_visible_inventory_area` | A number for this screen | 0.598 | 0.598 | 0.598 |
| `inv_equipment_x` | Place, x | 0.2125 | 0.2125 | 0.2125 |
| `inv_equipment_y` | Place, y | 0.2953 | 0.2953 | 0.2953 |
| `inv_armor_x` | Place, x | 0.111 | 0.111 | 0.111 |
| `inv_horse_y` | Place, y | 0.007 | 0.007 | 0.007 |
| `inv_equipment_menu_x_a` | Distance to the next one | 0.333333 | 0.333333 | 0.333333 |

<a id="party"></a>
## 5 Party

Used by [`Party_window::update_member_button_positions`](../../linux/game/Party_window/update_member_button_positions.c), [`Party_window::build_party_board`](../../linux/game/Party_window/build_party_board.c), [`Party_window::update_info_board`](../../linux/game/Party_window/update_info_board.c), [`Party_window::reset_party_board`](../../linux/game/Party_window/reset_party_board.c), [`Party_window::build_party_skills_board`](../../linux/game/Party_window/build_party_skills_board.c), [`Party_window::activate`](../../linux/game/Party_window/activate.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `party_b_done_position_x` | Place, x | 0.52 | 0.52 | 0.52 |
| `party_b_done_position_y` | Place, y | 0.026 | 0.026 | 0.026 |
| `party_b_reset_position_x` | Place, x | 0.360625 | 0.360625 | 0.360625 |
| `party_b_reset_position_y` | Place, y | 0.026 | 0.026 | 0.026 |
| `party_b_reset_highlight_text_color` | Color of its text under the mouse | 0xFFAA2200 | 0xFFAA2200 | 0xFFAA2200 |
| `party_b_talk_position_x` | Place, x | 0.091 | 0.091 | 0.091 |
| `party_b_talk_position_y` | Place, y | 0.045 | 0.045 | 0.045 |
| `party_b_release_position_x` | Place, x | 0.088 | 0.088 | 0.088 |
| `party_b_release_position_y` | Place, y | 0.005 | 0.005 | 0.005 |
| `party_b_release_highlight_text_color` | Color of its text under the mouse | 0xFFAA2200 | 0xFFAA2200 | 0xFFAA2200 |
| `party_b_move_up_position_x` | Place, x | 0.20 | 0.20 | 0.20 |
| `party_b_move_up_position_y` | Place, y | 0.5 | 0.5 | 0.5 |
| `party_b_move_down_position_x` | Place, x | 0.20 | 0.20 | 0.20 |
| `party_b_move_down_position_y` | Place, y | 0.46 | 0.46 | 0.46 |
| `party_t_upgrade_position_x` | Place, x | 0.008 | 0.008 | 0.008 |
| `party_t_upgrade_position_y` | Place, y | 0.22 | 0.22 | 0.22 |
| `party_t_upgrade_size_x` | Width | 0.285 | 0.285 | 0.285 |
| `party_t_upgrade_size_y` | Height | 0.02 | 0.02 | 0.02 |
| `party_t_upgrade_text_size_x` | Width of its letters | 0.023 | 0.023 | 0.023 |
| `party_t_upgrade_text_size_y` | Height of its letters | 0.023 | 0.023 | 0.023 |
| `party_t_upgrade_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `party_t_upgrade_text_color` | Color of its text | 0xFF991100 | 0xFF991100 | 0xFF991100 |
| `party_b_upgrade1_position_x` | Place, x | 0.008 | 0.008 | 0.008 |
| `party_b_upgrade1_position_y` | Place, y | 0.18 | 0.18 | 0.18 |
| `party_b_upgrade2_position_x` | Place, x | 0.008 | 0.008 | 0.008 |
| `party_b_upgrade2_position_y` | Place, y | 0.14 | 0.14 | 0.14 |
| `party_bo_info_position_x` | Place, x | 0.35 | 0.35 | 0.35 |
| `party_bo_info_position_y` | Place, y | 0.11 | 0.11 | 0.11 |
| `party_bo_info_size_x` | Width | 0.3 | 0.3 | 0.3 |
| `party_bo_info_size_y` | Height | 0.60 | 0.60 | 0.60 |
| `party_bo_info_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `party_bo_info_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `party_bo_info_text_color` | Color of its text | 0xFF991100 | 0xFF991100 | 0xFF991100 |
| `party_t_troop_cost_position_x` | Place, x | 0.014 | 0.014 | 0.014 |
| `party_t_troop_cost_position_y` | Place, y | 0.095 | 0.095 | 0.095 |
| `party_t_troop_cost_size_x` | Width | 0.27 | 0.27 | 0.27 |
| `party_t_troop_cost_size_y` | Height | 0.04 | 0.04 | 0.04 |
| `party_t_troop_cost_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `party_t_troop_cost_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `party_t_troop_cost_text_color` | Color of its text | 0xFF111000 | 0xFF111000 | 0xFF111000 |
| `party_bo_members_base_position_x` | Place, x | 0 | 0 | 0 |
| `party_bo_members_base_position_y` | Place, y | 0 | 0 | 0 |
| `party_bo_members_base_size_x` | Width | 0.263 | 0.263 | 0.263 |
| `party_bo_members_base_size_y` | Height | 1.00 | 1.00 | 1.00 |
| `party_s_members1_position_x` | Place, x | 0.3013 | 0.3013 | 0.3013 |
| `party_s_members1_position_y` | Place, y | 0.301 | 0.301 | 0.301 |
| `party_s_members1_size_x` | Width | 0.02 | 0.02 | 0.02 |
| `party_s_members1_size_y` | Height | 0.3835 | 0.3835 | 0.3835 |
| `party_s_members2_position_x` | Place, x | 0.3013 | 0.3013 | 0.3013 |
| `party_s_members2_position_y` | Place, y | 0.109 | 0.109 | 0.109 |
| `party_s_members2_size_x` | Width | 0.02 | 0.02 | 0.02 |
| `party_s_members2_size_y` | Height | 0.131875 | 0.131875 | 0.131875 |
| `party_sc_members1_position_x` | Place, x | 0.0345 | 0.0345 | 0.0345 |
| `party_sc_members1_position_y` | Place, y | 0.32125 | 0.32125 | 0.32125 |
| `party_sc_members1_size_x` | Width | 0.263 | 0.263 | 0.263 |
| `party_sc_members1_size_y` | Height | 0.42 | 0.42 | 0.42 |
| `party_sc_members2_position_x` | Place, x | 0.0345 | 0.0345 | 0.0345 |
| `party_sc_members2_position_y` | Place, y | 0.093125 | 0.093125 | 0.093125 |
| `party_sc_members2_size_x` | Width | 0.263 | 0.263 | 0.263 |
| `party_sc_members2_size_y` | Height | 0.1 | 0.1 | 0.1 |
| `party_bo_party1_position_x` | Place, x | 0.65 | 0.65 | 0.65 |
| `party_bo_party1_position_y` | Place, y | 0.0 | 0.0 | 0.0 |
| `party_bo_party1_size_x` | Width | 0.35 | 0.35 | 0.35 |
| `party_bo_party1_size_y` | Height | 0.75 | 0.75 | 0.75 |
| `party_bo_party2_position_x` | Place, x | -0.005 | -0.005 | -0.005 |
| `party_bo_party2_position_y` | Place, y | 0 | 0 | 0 |
| `party_bo_party2_size_x` | Width | 0.35 | 0.35 | 0.35 |
| `party_bo_party2_size_y` | Height | 0.75 | 0.75 | 0.75 |
| `party_t_prisoner_management_position_x` | Place, x | 0.04 | 0.04 | 0.04 |
| `party_t_prisoner_management_position_y` | Place, y | 0.093125 | 0.093125 | 0.093125 |
| `party_t_prisoner_management_size_x` | Width | 0.265 | 0.265 | 0.265 |
| `party_t_prisoner_management_size_y` | Height | 0.15 | 0.15 | 0.15 |
| `party_t_prisoner_management_text_flags` | Text flags | 0x111 | 0x111 | 0x111 |
| `party_t_morale_position_x` | Place, x | 0.68 | 0.68 | 0.68 |
| `party_t_morale_position_y` | Place, y | 0.062 | 0.062 | 0.062 |
| `party_t_morale_size_x` | Width | 0.22 | 0.22 | 0.22 |
| `party_t_morale_size_y` | Height | 0.02 | 0.02 | 0.02 |
| `party_t_morale_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `party_t_morale_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `party_t_morale_text_flags` | Text flags | 0x4 | 0x4 | 0x4 |
| `party_t_morale_text_color` | Color of its text | 0xFFFFEEAA | 0xFFFFEEAA | 0xFFFFEEAA |
| `party_t_gold_position_x` | Place, x | 0.68 | 0.68 | 0.68 |
| `party_t_gold_position_y` | Place, y | 0.041 | 0.041 | 0.041 |
| `party_t_gold_size_x` | Width | 0.22 | 0.22 | 0.22 |
| `party_t_gold_size_y` | Height | 0.015 | 0.015 | 0.015 |
| `party_t_gold_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `party_t_gold_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `party_t_gold_text_flags` | Text flags | 0x4 | 0x4 | 0x4 |
| `party_t_gold_text_color` | Color of its text | 0xFFFFEEAA | 0xFFFFEEAA | 0xFFFFEEAA |
| `party_t_weekly_cost_position_x` | Place, x | 0.68 | 0.68 | 0.68 |
| `party_t_weekly_cost_position_y` | Place, y | 0.02 | 0.02 | 0.02 |
| `party_t_weekly_cost_size_x` | Width | 0.22 | 0.22 | 0.22 |
| `party_t_weekly_cost_size_y` | Height | 0.015 | 0.015 | 0.015 |
| `party_t_weekly_cost_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `party_t_weekly_cost_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `party_t_weekly_cost_text_flags` | Text flags | 0x4 | 0x4 | 0x4 |
| `party_t_weekly_cost_text_color` | Color of its text | 0xFFFFEEAA | 0xFFFFEEAA | 0xFFFFEEAA |
| `party_t_max_companions_position_x` | Place, x | 0.74 | 0.74 | 0.74 |
| `party_t_max_companions_position_y` | Place, y | 0.719 | 0.719 | 0.719 |
| `party_t_max_companions_size_x` | Width | 0.1825 | 0.1825 | 0.1825 |
| `party_t_max_companions_size_y` | Height | 0.023 | 0.023 | 0.023 |
| `party_t_max_companions_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `party_t_max_companions_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `party_t_max_companions_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `party_t_max_prisoners_position_x` | Place, x | 0.738 | 0.738 | 0.738 |
| `party_t_max_prisoners_position_y` | Place, y | 0.265 | 0.265 | 0.265 |
| `party_t_max_prisoners_size_x` | Width | 0.1825 | 0.1825 | 0.1825 |
| `party_t_max_prisoners_size_y` | Height | 0.023 | 0.023 | 0.023 |
| `party_t_max_prisoners_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `party_t_max_prisoners_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `party_t_max_prisoners_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `party_t_party_skills_position_x` | Place, x | 0.0785 | 0.0785 | 0.0785 |
| `party_t_party_skills_position_y` | Place, y | 0.718 | 0.718 | 0.718 |
| `party_t_party_skills_size_x` | Width | 0.1825 | 0.1825 | 0.1825 |
| `party_t_party_skills_size_y` | Height | 0.023 | 0.023 | 0.023 |
| `party_t_party_skills_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `party_t_party_skills_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `party_t_party_skills_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `party_t_choose_companions_position_x` | Place, x | 0.0785 | 0.0785 | 0.0785 |
| `party_t_choose_companions_position_y` | Place, y | 0.718 | 0.718 | 0.718 |
| `party_t_choose_companions_size_x` | Width | 0.1825 | 0.1825 | 0.1825 |
| `party_t_choose_companions_size_y` | Height | 0.023 | 0.023 | 0.023 |
| `party_t_choose_companions_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `party_t_choose_companions_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `party_t_choose_companions_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `party_t_choose_prisoners_position_x` | Place, x | 0.0785 | 0.0785 | 0.0785 |
| `party_t_choose_prisoners_position_y` | Place, y | 0.265 | 0.265 | 0.265 |
| `party_t_choose_prisoners_size_x` | Width | 0.1825 | 0.1825 | 0.1825 |
| `party_t_choose_prisoners_size_y` | Height | 0.023 | 0.023 | 0.023 |
| `party_t_choose_prisoners_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `party_t_choose_prisoners_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `party_t_choose_prisoners_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `party_bo_skills_position_x` | Place, x | 0 | 0 | 0 |
| `party_bo_skills_position_y` | Place, y | 0 | 0 | 0 |
| `party_bo_skills_size_x` | Width | 0.35 | 0.35 | 0.35 |
| `party_bo_skills_size_y` | Height | 0.75 | 0.75 | 0.75 |
| `party_s_skills_position_x` | Place, x | 0.296 | 0.296 | 0.296 |
| `party_s_skills_position_y` | Place, y | 0.299 | 0.299 | 0.299 |
| `party_s_skills_size_x` | Width | 0.02 | 0.02 | 0.02 |
| `party_s_skills_size_y` | Height | 0.386 | 0.386 | 0.386 |
| `party_sc_skills_position_x` | Place, x | 0.0 | 0.0 | 0.0 |
| `party_sc_skills_position_y` | Place, y | 0.297 | 0.297 | 0.297 |
| `party_sc_skills_size_x` | Width | 0.35 | 0.35 | 0.35 |
| `party_sc_skills_size_y` | Height | 0.391 | 0.391 | 0.391 |
| `party_i_character_position_x` | Place, x | 0.3 | 0.3 | 0.3 |
| `party_i_character_position_y` | Place, y | 0.38 | 0.38 | 0.38 |
| `party_i_character_size_x` | Width | 0.3 | 0.3 | 0.3 |
| `party_i_character_size_y` | Height | 0.3 | 0.3 | 0.3 |
| `party_t_selected_troop_name_position_x` | Place, x | 0.0 | 0.0 | 0.0 |
| `party_t_selected_troop_name_position_y` | Place, y | 0.56 | 0.56 | 0.56 |
| `party_t_selected_troop_name_size_x` | Width | 0.3 | 0.3 | 0.3 |
| `party_t_selected_troop_name_size_y` | Height | 0.02 | 0.02 | 0.02 |
| `party_t_selected_troop_name_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `party_t_selected_troop_name_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `party_t_selected_troop_name_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `party_b_done_h` | Height | 0.04 | 0.04 | 0.04 |
| `party_b_reset_h` | Height | 0.04 | 0.04 | 0.04 |
| `party_b_talk_h` | Height | 0.04 | 0.04 | 0.04 |
| `party_b_release_h` | Height | 0.035 | 0.035 | 0.035 |
| `party_b_move_up_h` | Height | 0.03 | 0.03 | 0.03 |
| `party_b_move_down_h` | Height | 0.03 | 0.03 | 0.03 |
| `party_b_upgrade1_h` | Height | 0.029 | 0.029 | 0.029 |
| `party_b_upgrade2_h` | Height | 0.029 | 0.029 | 0.029 |
| `party_b_member_h` | Height | 0.0262 | 0.0262 | 0.0262 |
| `party_b_members_h` | Height | 0.0262 | 0.0262 | 0.0262 |
| `party_b_members_width_ratio` | Width divided by height | 7.8 | 7.8 | 7.8 |
| `party_b_members_button_h` | Height | 0.06 | 0.06 | 0.06 |
| `party_b_members_x` | Place, x | 0.03 | 0.03 | 0.03 |
| `party_bo_skills_t_x` | Place, x | 0.045 | 0.045 | 0.045 |
| `party_bo_skills_t_x_deep` | A number for this screen | 0.06 | 0.06 | 0.06 |
| `party_bo_skills_t_y` | Place, y | -0.035 | -0.035 | -0.035 |
| `party_bo_skills_t_y_a` | Distance to the next one | 0.03 | 0.03 | 0.03 |
| `party_bo_skills_t_y_a_short` | A number for this screen | 0.025 | 0.025 | 0.025 |
| `party_b_member_t_c` | Color of the text | 0xFF000000 | 0xFF000000 | 0xFF000000 |
| `party_b_member_t_c_wounded` | Color of the text | 0xFFFF0000 | 0xFFFF0000 | 0xFFFF0000 |
| `party_b_upgrade_t_c_passive` | Color of the text | 0xFFCC0000 | 0xFFCC0000 | 0xFFCC0000 |
| `party_bo_member1_h` | Height | 0.391 | 0.391 | 0.391 |
| `party_bo_member2_h` | Height | 0.135 | 0.135 | 0.135 |
| `party_bo_member1_y` | Place, y | 0.296 | 0.296 | 0.296 |
| `party_bo_member2_y` | Place, y | 0.106 | 0.106 | 0.106 |
| `party_info_warn_x` | Place, x | 0.05 | 0.05 | 0.05 |
| `party_info_warn_y` | Place, y | 0.18 | 0.18 | 0.18 |
| `party_b_group_position_x` | Place, x | 0.525 | 0.525 | 0.525 |
| `party_b_group_position_y` | Place, y | 0.415 | 0.415 | 0.415 |
| `party_b_group_h` | Height | 0.03 | 0.03 | 0.03 |
| `party_b_morale_text_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `party_b_morale_text_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `party_b_morale_text_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `party_b_morale_text_text_color` | Color of its text | 0xFF111000 | 0xFF111000 | 0xFF111000 |
| `party_b_group_header_position_x` | Place, x | 0.516 | 0.516 | 0.516 |
| `party_b_group_header_position_y` | Place, y | 0.458 | 0.458 | 0.458 |
| `party_b_group_header_size_x` | Width | 0.20 | 0.20 | 0.20 |
| `party_b_group_header_size_y` | Height | 0.04 | 0.04 | 0.04 |
| `party_b_group_header_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `party_b_group_header_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `party_b_group_header_text_flags` | Text flags | 0x4 | 0x4 | 0x4 |
| `party_b_group_header_text_color` | Color of its text | 0xFF111000 | 0xFF111000 | 0xFF111000 |
| `party_b_troop_upgrades_position_x` | Place, x | — | 0.09 | — |
| `party_b_troop_upgrades_position_y` | Place, y | — | 0.25 | — |
| `party_b_troop_upgrades_h` | Height | — | 0.033 | — |

<a id="conversation"></a>
## 6 Conversation

Used by [`Conversation_window::refresh_conversation`](../../linux/game/Conversation_window/refresh_conversation.c), [`Conversation_window::activate`](../../linux/game/Conversation_window/activate.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `conv_bo_board_position_x` | Place, x | 0.3 | 0.3 | 0.3 |
| `conv_bo_board_position_y` | Place, y | 0.32 | 0.32 | 0.32 |
| `conv_bo_board_size_x` | Width | 0.7 | 0.7 | 0.7 |
| `conv_bo_board_size_y` | Height | 0.43 | 0.43 | 0.43 |
| `conv_t_partner_position_x` | Place, x | 0.05 | 0.05 | 0.05 |
| `conv_t_partner_position_y` | Place, y | 0.05 | 0.05 | 0.05 |
| `conv_t_partner_size_x` | Width | 0.6 | 0.6 | 0.6 |
| `conv_t_partner_size_y` | Height | 0.3 | 0.3 | 0.3 |
| `conv_t_partner_text_flags` | Text flags | 0x111 | 0x111 | 0x111 |
| `conv_t_partner_text_color` | Color of its text | 0xFF331100 | 0xFF331100 | 0xFF331100 |
| `conv_t_utterer_name_position_x` | Place, x | 0.05 | 0.05 | 0.05 |
| `conv_t_utterer_name_position_y` | Place, y | 0.36 | 0.36 | 0.36 |
| `conv_t_utterer_name_size_x` | Width | 0.2 | 0.2 | 0.2 |
| `conv_t_utterer_name_size_y` | Height | 0.04 | 0.04 | 0.04 |
| `conv_t_utterer_name_text_size_x` | Width of its letters | 0.026 | 0.026 | 0.026 |
| `conv_t_utterer_name_text_size_y` | Height of its letters | 0.026 | 0.026 | 0.026 |
| `conv_t_utterer_name_text_flags` | Text flags | 0x4 | 0x4 | 0x4 |
| `conv_t_utterer_name_text_color` | Color of its text | 0xFF001144 | 0xFF001144 | 0xFF001144 |
| `conv_bo_choices_position_x` | Place, x | 0 | 0 | 0 |
| `conv_bo_choices_position_y` | Place, y | 0 | 0 | 0 |
| `conv_bo_choices_size_x` | Width | 0.965 | 0.965 | 0.965 |
| `conv_bo_choices_size_y` | Height | 0 | 0 | 0 |
| `conv_s_choices_position_x` | Place, x | 0.967 | 0.967 | 0.967 |
| `conv_s_choices_position_y` | Place, y | 0.02 | 0.02 | 0.02 |
| `conv_s_choices_size_x` | Width | 0.02 | 0.02 | 0.02 |
| `conv_s_choices_size_y` | Height | 0.25 | 0.25 | 0.25 |
| `conv_sc_choices_position_x` | Place, x | 0.01 | 0.01 | 0.01 |
| `conv_sc_choices_position_y` | Place, y | 0.01 | 0.01 | 0.01 |
| `conv_sc_choices_size_x` | Width | 0.965 | 0.965 | 0.965 |
| `conv_sc_choices_size_y` | Height | 0.27 | 0.27 | 0.27 |
| `conv_t_press_mouse_position_x` | Place, x | 0.62 | 0.62 | 0.62 |
| `conv_t_press_mouse_position_y` | Place, y | 0.0287 | 0.0287 | 0.0287 |
| `conv_t_press_mouse_size_x` | Width | 0.32 | 0.32 | 0.32 |
| `conv_t_press_mouse_size_y` | Height | 0.03 | 0.03 | 0.03 |
| `conv_t_press_mouse_text_size_x` | Width of its letters | 0.026 | 0.026 | 0.026 |
| `conv_t_press_mouse_text_size_y` | Height of its letters | 0.026 | 0.026 | 0.026 |
| `conv_t_press_mouse_text_flags` | Text flags | 0x8 | 0x8 | 0x8 |
| `conv_t_press_mouse_text_color` | Color of its text | 0xFFFFEEAA | 0xFFFFEEAA | 0xFFFFEEAA |
| `conversation_conversation_mesh_position_x` | Place, x | 0.008 | 0.008 | 0.008 |
| `conversation_conversation_mesh_position_y` | Place, y | 0.29 | 0.29 | 0.29 |
| `conversation_conversation_mesh_size_x` | Width | 0.292 | 0.292 | 0.292 |
| `conversation_conversation_mesh_size_y` | Height | 0.452 | 0.452 | 0.452 |
| `conv_sentence_x` | Place, x | 0.03 | 0.03 | 0.03 |
| `conv_sentence_y_a` | Distance to the next one | 0.041 | 0.041 | 0.041 |
| `conv_sentence_text_x` | Place, x | 0.03 | 0.03 | 0.03 |
| `conv_sentence_size_y` | Place, y | 0.0397 | 0.0397 | 0.0397 |
| `conv_sentence_width_ratio` | Width divided by height | 22.8 | 22.8 | 22.8 |
| `conv_sentence_button_height` | Height | 0.045 | 0.045 | 0.045 |
| `conv_choices_min_y` | Place, y | 0.27 | 0.27 | 0.27 |

<a id="notes"></a>
## 7 Notes

Used by [`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c), [`Game_log_window::create_window`](../../linux/game/Game_log_window/create_window.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `note_i_picture_position_x` | Place, x | 0.1 | 0.1 | 0.1 |
| `note_i_picture_position_y` | Place, y | 0.1 | 0.1 | 0.1 |
| `note_i_picture_size_x` | Width | 0.2 | 0.2 | 0.2 |
| `note_i_picture_size_y` | Height | 0.2 | 0.2 | 0.2 |
| `note_t_keys_position_x` | Place, x | 0 | 0 | 0 |
| `note_t_keys_position_y` | Place, y | 0 | 0 | 0 |
| `note_t_keys_size_x` | Width | 0.25 | 0.25 | 0.25 |
| `note_t_keys_size_y` | Height | 0.1 | 0.1 | 0.1 |
| `note_t_keys_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `note_t_keys_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `note_t_keys_text_flags` | Text flags | 0x700 | 0x700 | 0x700 |
| `note_t_keys_title_position_x` | Place, x | 0.74 | 0.74 | — |
| `note_t_keys_title_position_y` | Place, y | 0.71 | 0.71 | — |
| `note_t_keys_title_size_x` | Width | 0.18 | 0.18 | — |
| `note_t_keys_title_size_y` | Height | 0.1 | 0.1 | — |
| `note_t_keys_title_text_size_x` | Width of its letters | 0.025 | 0.025 | — |
| `note_t_keys_title_text_size_y` | Height of its letters | 0.025 | 0.025 | — |
| `note_t_keys_title_text_flags` | Text flags | 0x10 | 0x10 | — |
| `note_t_keys_title_text_color` | Color of its text | 0xFF000000 | 0xFF000000 | — |
| `note_t_data_position_x` | Place, x | 0 | 0 | 0 |
| `note_t_data_position_y` | Place, y | 0 | 0 | 0 |
| `note_t_data_size_x` | Width | 0.615 | 0.615 | 0.615 |
| `note_t_data_size_y` | Height | 0.1 | 0.1 | 0.1 |
| `note_t_data_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `note_t_data_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `note_t_data_text_flags` | Text flags | 0x700 | 0x700 | 0x700 |
| `note_t_title_position_x` | Place, x | 0.03 | 0.03 | 0.03 |
| `note_t_title_position_y` | Place, y | 0.67 | 0.67 | 0.67 |
| `note_t_title_size_x` | Width | 0.615 | 0.615 | 0.615 |
| `note_t_title_size_y` | Height | 0.1 | 0.1 | 0.1 |
| `note_t_title_text_size_x` | Width of its letters | 0.025 | 0.025 | 0.025 |
| `note_t_title_text_size_y` | Height of its letters | 0.025 | 0.025 | 0.025 |
| `note_t_title_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `note_t_title_text_color` | Color of its text | 0xFF000000 | 0xFF000000 | 0xFF000000 |
| `note_b_back_position_x` | Place, x | 0.06 | 0.06 | 0.06 |
| `note_b_back_position_y` | Place, y | 0.7 | 0.7 | 0.7 |
| `note_b_forward_position_x` | Place, x | 0.15 | 0.15 | 0.15 |
| `note_b_forward_position_y` | Place, y | 0.7 | 0.7 | 0.7 |
| `note_b_map_follow_position_x` | Place, x | 0.4 | 0.4 | 0.4 |
| `note_b_map_follow_position_y` | Place, y | 0.7 | 0.7 | 0.7 |
| `note_bo_keys_position_x` | Place, x | 0.7 | 0.7 | 0.7 |
| `note_bo_keys_position_y` | Place, y | 0 | 0 | 0 |
| `note_bo_keys_size_x` | Width | 0.255 | 0.255 | 0.255 |
| `note_bo_keys_size_y` | Height | 0.0 | 0.0 | 0.0 |
| `note_bo_data_position_x` | Place, x | 0 | 0 | 0 |
| `note_bo_data_position_y` | Place, y | 0 | 0 | 0 |
| `note_bo_data_size_x` | Width | 0.615 | 0.615 | 0.615 |
| `note_bo_data_size_y` | Height | 0 | 0 | 0 |
| `note_s_keys_position_x` | Place, x | 0.95 | 0.95 | 0.95 |
| `note_s_keys_position_y` | Place, y | 0.08 | 0.08 | 0.08 |
| `note_s_keys_size_x` | Width | 0.02 | 0.02 | 0.02 |
| `note_s_keys_size_y` | Height | 0.60 | 0.60 | 0.62 |
| `note_sc_keys_position_x` | Place, x | 0.7 | 0.7 | 0.7 |
| `note_sc_keys_position_y` | Place, y | 0.07 | 0.07 | 0.07 |
| `note_sc_keys_size_x` | Width | 0.255 | 0.255 | 0.255 |
| `note_sc_keys_size_y` | Height | 0.62 | 0.62 | 0.648 |
| `note_s_data_position_x` | Place, x | 0.65 | 0.65 | 0.65 |
| `note_s_data_position_y` | Place, y | 0.08 | 0.08 | 0.08 |
| `note_s_data_size_x` | Width | 0.02 | 0.02 | 0.02 |
| `note_s_data_size_y` | Height | 0.62 | 0.62 | 0.62 |
| `note_sc_data_position_x` | Place, x | 0.03 | 0.03 | 0.03 |
| `note_sc_data_position_y` | Place, y | 0.08 | 0.08 | 0.08 |
| `note_sc_data_size_x` | Width | 0.655 | 0.655 | 0.655 |
| `note_sc_data_size_y` | Height | 0.57 | 0.57 | 0.57 |
| `note_button_sm_h` | Height | 0.024 | 0.024 | 0.024 |
| `note_image_border` | A number for this screen | 0.03 | 0.03 | 0.03 |
| `note_button_x_a` | Distance to the next one | 0.123 | 0.123 | 0.123 |
| `note_button_x` | Place, x | 0.012 | 0.012 | 0.012 |
| `note_button_y` | Place, y | 0.01 | 0.01 | 0.01 |
| `note_button_h` | Height | 0.038 | 0.038 | 0.038 |

<a id="menu"></a>
## 8 Game menu

Used by [`Menu_window::setup_menu`](../../linux/game/Menu_window/setup_menu.c), [`Menu_window::activate`](../../linux/game/Menu_window/activate.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `game_menu_top_width` | Width | — | 0.52 | — |
| `game_menu_width` | Width | — | 0.49 | — |

<a id="initial"></a>
## 9 Main menu

Used by [`Initial_window::activate`](../../linux/game/Initial_window/activate.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `initial_tutorial_button_position_x` | Place, x | 0.05 | 0.75 | 0.012 |
| `initial_tutorial_button_position_y` | Place, y | 0.48 | 0.48 | 0.44 |
| `initial_tutorial_button_size_x` | Width | 0.185 | 0.185 | 0.185 |
| `initial_tutorial_button_size_y` | Height | 0.031 | 0.031 | 0.031 |
| `initial_tutorial_button_text_size_x` | Width of its letters | 0.022 | 0.022 | 0.022 |
| `initial_tutorial_button_text_size_y` | Height of its letters | 0.030 | 0.030 | 0.030 |
| `initial_tutorial_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `initial_tutorial_button_text_color` | Color of its text | 0xFF110000 | 0xFF110000 | 0xFF110000 |
| `initial_tutorial_button_highlight_text_color` | Color of its text under the mouse | 0xFFFFDD00 | 0xFFFFDD00 | 0xFFFFDD00 |
| `initial_start_new_game_button_position_x` | Place, x | 0.05 | 0.75 | 0.012 |
| `initial_start_new_game_button_position_y` | Place, y | 0.44 | 0.44 | 0.44 |
| `initial_start_new_game_button_size_x` | Width | 0.185 | 0.185 | 0.185 |
| `initial_start_new_game_button_size_y` | Height | 0.031 | 0.031 | 0.031 |
| `initial_start_new_game_button_text_size_x` | Width of its letters | 0.022 | 0.022 | 0.022 |
| `initial_start_new_game_button_text_size_y` | Height of its letters | 0.030 | 0.030 | 0.030 |
| `initial_start_new_game_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `initial_start_new_game_button_text_color` | Color of its text | 0xFF110000 | 0xFF110000 | 0xFF110000 |
| `initial_start_new_game_button_highlight_text_color` | Color of its text under the mouse | 0xFFFFDD00 | 0xFFFFDD00 | 0xFFFFDD00 |
| `initial_resume_game_button_position_x` | Place, x | 0.05 | 0.75 | 0.012 |
| `initial_resume_game_button_position_y` | Place, y | 0.40 | 0.40 | 0.40 |
| `initial_resume_game_button_size_x` | Width | 0.185 | 0.185 | 0.185 |
| `initial_resume_game_button_size_y` | Height | 0.031 | 0.031 | 0.031 |
| `initial_resume_game_button_text_size_x` | Width of its letters | 0.022 | 0.022 | 0.022 |
| `initial_resume_game_button_text_size_y` | Height of its letters | 0.030 | 0.030 | 0.030 |
| `initial_resume_game_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `initial_resume_game_button_text_color` | Color of its text | 0xFF110000 | 0xFF110000 | 0xFF110000 |
| `initial_resume_game_button_highlight_text_color` | Color of its text under the mouse | 0xFFFFDD00 | 0xFFFFDD00 | 0xFFFFDD00 |
| `initial_multiplayer_button_position_x` | Place, x | 0.05 | 0.75 | 0.012 |
| `initial_multiplayer_button_position_y` | Place, y | 0.36 | 0.36 | 0.40 |
| `initial_multiplayer_button_size_x` | Width | 0.185 | 0.185 | 0.185 |
| `initial_multiplayer_button_size_y` | Height | 0.031 | 0.031 | 0.031 |
| `initial_multiplayer_button_text_size_x` | Width of its letters | 0.022 | 0.022 | 0.022 |
| `initial_multiplayer_button_text_size_y` | Height of its letters | 0.030 | 0.030 | 0.030 |
| `initial_multiplayer_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `initial_multiplayer_button_text_color` | Color of its text | 0xFF110000 | 0xFF110000 | 0xFF110000 |
| `initial_multiplayer_button_highlight_text_color` | Color of its text under the mouse | 0xFFFFDD00 | 0xFFFFDD00 | 0xFFFFDD00 |
| `initial_custom_battle_button_position_x` | Place, x | 0.05 | 0.75 | 0.012 |
| `initial_custom_battle_button_position_y` | Place, y | 0.32 | 0.32 | 0.36 |
| `initial_custom_battle_button_size_x` | Width | 0.185 | 0.185 | 0.185 |
| `initial_custom_battle_button_size_y` | Height | 0.031 | 0.031 | 0.031 |
| `initial_custom_battle_button_text_size_x` | Width of its letters | 0.022 | 0.022 | 0.022 |
| `initial_custom_battle_button_text_size_y` | Height of its letters | 0.030 | 0.030 | 0.030 |
| `initial_custom_battle_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `initial_custom_battle_button_text_color` | Color of its text | 0xFF110000 | 0xFF110000 | 0xFF110000 |
| `initial_custom_battle_button_highlight_text_color` | Color of its text under the mouse | 0xFFFFDD00 | 0xFFFFDD00 | 0xFFFFDD00 |
| `initial_options_button_position_x` | Place, x | 0.05 | 0.75 | 0.012 |
| `initial_options_button_position_y` | Place, y | 0.28 | 0.28 | 0.32 |
| `initial_options_button_size_x` | Width | 0.185 | 0.185 | 0.185 |
| `initial_options_button_size_y` | Height | 0.031 | 0.031 | 0.031 |
| `initial_options_button_text_size_x` | Width of its letters | 0.022 | 0.022 | 0.022 |
| `initial_options_button_text_size_y` | Height of its letters | 0.030 | 0.030 | 0.030 |
| `initial_options_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `initial_options_button_text_color` | Color of its text | 0xFF110000 | 0xFF110000 | 0xFF110000 |
| `initial_options_button_highlight_text_color` | Color of its text under the mouse | 0xFFFFDD00 | 0xFFFFDD00 | 0xFFFFDD00 |
| `initial_credits_button_position_x` | Place, x | 0.05 | 0.75 | 0.012 |
| `initial_credits_button_position_y` | Place, y | 0.24 | 0.24 | 0.28 |
| `initial_credits_button_size_x` | Width | 0.185 | 0.185 | 0.185 |
| `initial_credits_button_size_y` | Height | 0.031 | 0.031 | 0.031 |
| `initial_credits_button_text_size_x` | Width of its letters | 0.022 | 0.022 | 0.022 |
| `initial_credits_button_text_size_y` | Height of its letters | 0.030 | 0.030 | 0.030 |
| `initial_credits_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `initial_credits_button_text_color` | Color of its text | 0xFF110000 | 0xFF110000 | 0xFF110000 |
| `initial_credits_button_highlight_text_color` | Color of its text under the mouse | 0xFFFFDD00 | 0xFFFFDD00 | 0xFFFFDD00 |
| `initial_quit_button_position_x` | Place, x | 0.05 | 0.75 | 0.012 |
| `initial_quit_button_position_y` | Place, y | 0.20 | 0.20 | 0.24 |
| `initial_quit_button_size_x` | Width | 0.185 | 0.185 | 0.185 |
| `initial_quit_button_size_y` | Height | 0.025 | 0.025 | 0.025 |
| `initial_quit_button_text_size_x` | Width of its letters | 0.022 | 0.022 | 0.022 |
| `initial_quit_button_text_size_y` | Height of its letters | 0.030 | 0.030 | 0.030 |
| `initial_quit_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `initial_quit_button_text_color` | Color of its text | 0xFF110000 | 0xFF110000 | 0xFF110000 |
| `initial_quit_button_highlight_text_color` | Color of its text under the mouse | 0xFFFFDD00 | 0xFFFFDD00 | 0xFFFFDD00 |
| `initial_game_logo_position_x` | Place, x | 0.045 | 0 | 0.045 |
| `initial_game_logo_position_y` | Place, y | 0.54 | 0 | 0.54 |
| `initial_game_logo_size_x` | Width | 0.2 | 0.0 | 0.2 |
| `initial_game_logo_size_y` | Height | 0.07 | 0.00 | 0.07 |
| `initial_version_info_position_x` | Place, x | 0.18 | 0 | 0.144 |
| `initial_version_info_position_y` | Place, y | 0.525 | 0 | 0.484 |
| `initial_version_info_text_size_x` | Width of its letters | 0.016 | 0 | 0.014 |
| `initial_version_info_text_size_y` | Height of its letters | 0.016 | 0 | 0.014 |
| `initial_version_info_text_flags` | Text flags | 0x200 | 0x200 | 0x200 |
| `initial_version_info_text_color` | Color of its text | 0xFF110000 | 0xFF110000 | 0xFF110000 |
| `initial_module_version_info_position_x` | Place, x | 0.029 | 0 | 0.029 |
| `initial_module_version_info_position_y` | Place, y | 0.475 | 0 | 0.475 |
| `initial_module_version_info_size_x` | Width | 0.15 | 0 | 0.15 |
| `initial_module_version_info_size_y` | Height | 0.03 | 0 | 0.03 |
| `initial_module_version_info_text_size_x` | Width of its letters | 0.014 | 0 | 0.014 |
| `initial_module_version_info_text_size_y` | Height of its letters | 0.014 | 0 | 0.014 |
| `initial_module_version_info_text_flags` | Text flags | 0x8 | 0x8 | 0x8 |
| `initial_module_version_info_text_color` | Color of its text | 0xFF110000 | 0xFF110000 | 0xFF110000 |
| `initial_version_info_highlight_text_color` | Color of its text under the mouse | — | — | 0xFFFFDD00 |

<a id="escape"></a>
## 10 Pause menu

Used by [`Escape_window::activate`](../../linux/game/Escape_window/activate.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `escape_game_logo_position_x` | Place, x | 0.15 | 0 | 0.15 |
| `escape_game_logo_position_y` | Place, y | 0.55 | 0 | 0.55 |
| `escape_game_logo_size_x` | Width | 0.32 | 0 | 0.32 |
| `escape_game_logo_size_y` | Height | 0.105 | 0 | 0.105 |
| `escape_return_button_position_x` | Place, x | 0.18 | 0.53 | 0.18 |
| `escape_return_button_position_y` | Place, y | 0.48 | 0.52 | 0.48 |
| `escape_return_button_size_x` | Width | 0.25 | 0.25 | 0.25 |
| `escape_return_button_size_y` | Height | 0.02 | 0.02 | 0.02 |
| `escape_return_button_text_size_x` | Width of its letters | 0.032 | 0.028 | 0.032 |
| `escape_return_button_text_size_y` | Height of its letters | 0.045 | 0.041 | 0.045 |
| `escape_return_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `escape_return_button_text_color` | Color of its text | 0xFF110000 | 0xFF0a0909 | 0xFF110000 |
| `escape_return_button_highlight_text_color` | Color of its text under the mouse | 0xFF40A000 | 0xFFf1e73f | 0xFF40A000 |
| `escape_options_button_position_x` | Place, x | 0.18 | 0.53 | 0.18 |
| `escape_options_button_position_y` | Place, y | 0.42 | 0.46 | 0.42 |
| `escape_options_button_size_x` | Width | 0.25 | 0.25 | 0.25 |
| `escape_options_button_size_y` | Height | 0.05 | 0.05 | 0.05 |
| `escape_options_button_text_size_x` | Width of its letters | 0.032 | 0.028 | 0.032 |
| `escape_options_button_text_size_y` | Height of its letters | 0.045 | 0.041 | 0.045 |
| `escape_options_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `escape_options_button_text_color` | Color of its text | 0xFF110000 | 0xFF0a0909 | 0xFF110000 |
| `escape_options_button_highlight_text_color` | Color of its text under the mouse | 0xFF40A000 | 0xFFf1e73f | 0xFF40A000 |
| `escape_save_exit_button_position_x` | Place, x | 0.18 | 0.53 | 0.18 |
| `escape_save_exit_button_position_y` | Place, y | 0.36 | 0.40 | 0.36 |
| `escape_save_exit_button_size_x` | Width | 0.25 | 0.25 | 0.25 |
| `escape_save_exit_button_size_y` | Height | 0.025 | 0.025 | 0.025 |
| `escape_save_exit_button_text_size_x` | Width of its letters | 0.032 | 0.028 | 0.032 |
| `escape_save_exit_button_text_size_y` | Height of its letters | 0.045 | 0.041 | 0.045 |
| `escape_save_exit_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `escape_save_exit_button_text_color` | Color of its text | 0xFF110000 | 0xFF0a0909 | 0xFF110000 |
| `escape_save_exit_button_highlight_text_color` | Color of its text under the mouse | 0xFF40A000 | 0xFFf1e73f | 0xFF40A000 |
| `escape_save_button_position_x` | Place, x | 0.18 | 0.53 | 0.18 |
| `escape_save_button_position_y` | Place, y | 0.30 | 0.34 | 0.30 |
| `escape_save_button_size_x` | Width | 0.25 | 0.25 | 0.25 |
| `escape_save_button_size_y` | Height | 0.025 | 0.025 | 0.025 |
| `escape_save_button_text_size_x` | Width of its letters | 0.032 | 0.028 | 0.032 |
| `escape_save_button_text_size_y` | Height of its letters | 0.045 | 0.041 | 0.045 |
| `escape_save_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `escape_save_button_text_color` | Color of its text | 0xFF110000 | 0xFF0a0909 | 0xFF110000 |
| `escape_save_button_highlight_text_color` | Color of its text under the mouse | 0xFF40A000 | 0xFFf1e73f | 0xFF40A000 |
| `escape_save_as_button_position_x` | Place, x | 0.18 | 0.53 | 0.18 |
| `escape_save_as_button_position_y` | Place, y | 0.24 | 0.28 | 0.24 |
| `escape_save_as_button_size_x` | Width | 0.25 | 0.25 | 0.25 |
| `escape_save_as_button_size_y` | Height | 0.025 | 0.025 | 0.025 |
| `escape_save_as_button_text_size_x` | Width of its letters | 0.032 | 0.028 | 0.032 |
| `escape_save_as_button_text_size_y` | Height of its letters | 0.045 | 0.041 | 0.045 |
| `escape_save_as_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `escape_save_as_button_text_color` | Color of its text | 0xFF110000 | 0xFF0a0909 | 0xFF110000 |
| `escape_save_as_button_highlight_text_color` | Color of its text under the mouse | 0xFF40A000 | 0xFFf1e73f | 0xFF40A000 |
| `escape_exit_button_position_x` | Place, x | 0.18 | 0.53 | 0.18 |
| `escape_exit_button_position_y` | Place, y | 0.18 | 0.22 | 0.18 |
| `escape_exit_button_size_x` | Width | 0.25 | 0.25 | 0.25 |
| `escape_exit_button_size_y` | Height | 0.025 | 0.025 | 0.025 |
| `escape_exit_button_text_size_x` | Width of its letters | 0.032 | 0.028 | 0.032 |
| `escape_exit_button_text_size_y` | Height of its letters | 0.045 | 0.041 | 0.045 |
| `escape_exit_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `escape_exit_button_text_color` | Color of its text | 0xFF110000 | 0xFF0a0909 | 0xFF110000 |
| `escape_exit_button_highlight_text_color` | Color of its text under the mouse | 0xFF40A000 | 0xFFf1e73f | 0xFF40A000 |

<a id="options"></a>
## 11 Options

Used by [`Options_window::activate`](../../linux/game/Options_window/activate.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `options_right_control_offset_x` | Place, x | -0.07 | -0.07 | -0.07 |
| `options_done_button_posx` | Place, x | 0.80 | 0.80 | 0.80 |
| `options_done_button_posy` | Place, y | 0.04 | 0.04 | 0.04 |
| `options_difficulty_pos_x` | Place, x | 0.785 | 0.785 | 0.785 |
| `options_difficulty_pos_y` | Place, y | 0.42 | 0.42 | 0.42 |
| `options_difficulty_size` | Size | 0.03 | 0.03 | 0.03 |

<a id="graphics-options"></a>
## 12 Video options

Used by [`Graphics_options_window::update_widgets`](../../linux/game/Graphics_options_window/update_widgets.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Controls_window::activate`](../../linux/game/Controls_window/activate.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `options_game_logo_pos_x` | Place, x | 0.72 | 0 | 0.72 |
| `options_game_logo_pos_y` | Place, y | 0.66 | 0 | 0.66 |
| `options_game_logo_size_x` | Place, x | 0.24 | 0 | 0.24 |
| `options_game_logo_size_y` | Place, y | 0.06 | 0 | 0.06 |
| `tab_panel_posx` | Place, x | -0.00 | -0.00 | -0.00 |
| `tab_panel_posy` | Place, y | -0.617 | -0.617 | -0.617 |
| `tab_panel_sizex` | Width | 0.9375 | 0.9375 | 0.9375 |
| `tab_panel_sizey` | Height | 0.64 | 0.64 | 0.64 |
| `tab_posx` | Place, x | 0.03 | 0.03 | 0.03 |
| `tab_posy` | Place, y | 0.645 | 0.645 | 0.645 |
| `tab_sizex` | Width | 0.7 | 0.7 | 0.7 |
| `tab_sizey` | Height | 0.07 | 0.07 | 0.07 |
| `options_window_text_color` | Color | 0xff000000 | 0xff000000 | 0xff000000 |
| `graphics_options_overall_label_posx` | Place, x | 0.775 | 0.775 | 0.775 |
| `graphics_options_overall_combo_posx` | Place, x | 0.7945 | 0.7945 | 0.7945 |
| `graphics_options_overall_combo_text_size` | Size | 0.014 | 0.014 | 0.014 |
| `graphics_options_performance_posx` | Place, x | 0.775 | 0.775 | 0.775 |
| `graphics_options_performance_posy` | Place, y | 0.42 | 0.42 | 0.42 |
| `graphics_options_performance_textsize` | Size | 0.025 | 0.025 | 0.025 |

<a id="controls"></a>
## 13 Controls

Used by [`Controls_window::activate`](../../linux/game/Controls_window/activate.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `control_options_scrollable_posx` | Place, x | 0.05 | 0.05 | 0.05 |
| `control_options_scrollable_sizex` | Width | 0.711 | 0.711 | 0.711 |

<a id="load-save"></a>
## 14 Load and save

Used by [`Load_save_window::build_save_game_button`](../../linux/game/Load_save_window/build_save_game_button.c), [`Load_save_window::activate`](../../linux/game/Load_save_window/activate.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `save_b_done_position_x` | Place, x | 0.70 | 0.70 | 0.70 |
| `save_b_done_position_y` | Place, y | 0.03 | 0.03 | 0.03 |
| `save_b_cancel_position_x` | Place, x | 0.50 | 0.50 | 0.50 |
| `save_b_cancel_position_y` | Place, y | 0.03 | 0.03 | 0.03 |
| `save_b_delete_position_x` | Place, x | 0.05 | 0.05 | 0.05 |
| `save_b_delete_position_y` | Place, y | 0.03 | 0.03 | 0.03 |
| `save_b_delete_text_color` | Color of its text | 0xFF990000 | 0xFF990000 | 0xFF990000 |
| `save_b_delete_highlight_text_color` | Color of its text under the mouse | 0xFFFF2222 | 0xFFFF2222 | 0xFFFF2222 |
| `save_b_done_h` | Height | 0.05 | 0.05 | 0.05 |
| `save_b_cancel_h` | Height | 0.05 | 0.05 | 0.05 |
| `save_b_delete_h` | Height | 0.04 | 0.04 | 0.04 |
| `save_b_save_x` | Place, x | 0.015 | 0.015 | 0.015 |
| `save_b_save_y` | Place, y | 0.51 | 0.51 | 0.51 |
| `save_b_save_x_a` | Distance to the next one | 0.32 | 0.32 | 0.32 |
| `save_b_save_y_a` | Distance to the next one | 0.21 | 0.21 | 0.21 |
| `save_b_save_size_y` | Place, y | 0.2 | 0.2 | 0.2 |
| `save_b_save_t_s` | Size of the text | 0.03 | 0.03 | 0.03 |
| `save_b_save_button_h` | Height | 0.37 | 0.37 | 0.37 |
| `save_b_save_t_c` | Color of the text | 0xFFAAAAAA | 0xFFAAAAAA | 0xFFAAAAAA |
| `save_b_save_t_h_c` | A number for this screen | 0xFFFFFFFF | 0xFFFFFFFF | 0xFFFFFFFF |
| `save_t_name_x` | Place, x | 0.05 | 0.05 | 0.05 |
| `save_t_name_y` | Place, y | 0.12 | 0.12 | 0.12 |
| `save_t_info_x` | Place, x | 0.05 | 0.05 | 0.05 |
| `save_t_info_y` | Place, y | 0.07 | 0.07 | 0.07 |
| `save_t_error_x` | Place, x | 0.02 | 0.02 | 0.02 |
| `save_t_error_y` | Place, y | 0.01 | 0.01 | 0.01 |

<a id="yes-no"></a>
## 15 Questions

Used by [`Yes_no_window::activate`](../../linux/game/Yes_no_window/activate.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `yes_no_generic_combo_position_x` | Place, x | 0.132 | 0.132 | 0.132 |
| `yes_no_generic_combo_position_y` | Place, y | 0.15 | 0.15 | 0.15 |
| `yes_no_generic_combo_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `yes_no_generic_combo_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `yes_no_text_title_position_x` | Place, x | 0.03 | 0.03 | 0.03 |
| `yes_no_text_title_position_y` | Place, y | 0.4 | 0.4 | 0.4 |
| `yes_no_text_title_size_x` | Width | 0.43 | 0.43 | 0.43 |
| `yes_no_text_title_size_y` | Height | 0.04 | 0.04 | 0.04 |
| `yes_no_text_title_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `yes_no_text_title_text_size_x` | Width of its letters | 0.025 | 0.025 | 0.025 |
| `yes_no_text_title_text_size_y` | Height of its letters | 0.025 | 0.025 | 0.025 |
| `yes_no_text_question_with_text_box_position_x` | Place, x | 0.02 | 0.02 | 0.02 |
| `yes_no_text_question_with_text_box_position_y` | Place, y | 0.325 | 0.325 | 0.325 |
| `yes_no_text_question_with_text_box_size_x` | Width | 0.45 | 0.45 | 0.45 |
| `yes_no_text_question_with_text_box_size_y` | Height | 0.1 | 0.1 | 0.1 |
| `yes_no_text_question_with_text_box_text_flags` | Text flags | 0x110 | 0x110 | 0x110 |
| `yes_no_text_question_with_text_box_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `yes_no_text_question_with_text_box_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `yes_no_text_generic_label2_position_x` | Place, x | 0.02 | 0.02 | 0.02 |
| `yes_no_text_generic_label2_position_y` | Place, y | 0.225 | 0.225 | 0.225 |
| `yes_no_text_generic_label2_size_x` | Width | 0.45 | 0.45 | 0.45 |
| `yes_no_text_generic_label2_size_y` | Height | 0.1 | 0.1 | 0.1 |
| `yes_no_text_generic_label2_text_flags` | Text flags | 0x110 | 0x110 | 0x110 |
| `yes_no_text_generic_label2_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `yes_no_text_generic_label2_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `yes_no_text_question_position_x` | Place, x | 0.02 | 0.02 | 0.02 |
| `yes_no_text_question_position_y` | Place, y | 0.3 | 0.3 | 0.3 |
| `yes_no_text_question_size_x` | Width | 0.45 | 0.45 | 0.45 |
| `yes_no_text_question_size_y` | Height | 0.15 | 0.15 | 0.15 |
| `yes_no_text_question_text_flags` | Text flags | 0x110 | 0x110 | 0x110 |
| `yes_no_text_question_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `yes_no_text_question_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `yes_no_text_generic_combo_position_x` | Place, x | 0.0 | 0.0 | 0.0 |
| `yes_no_text_generic_combo_position_y` | Place, y | 0.2 | 0.2 | 0.2 |
| `yes_no_text_generic_combo_size_x` | Width | 0.49 | 0.49 | 0.49 |
| `yes_no_text_generic_combo_size_y` | Height | 0.04 | 0.04 | 0.04 |
| `yes_no_text_generic_combo_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `yes_no_text_generic_combo_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `yes_no_text_generic_combo_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `yes_no_generic_text_box_position_x` | Place, x | 0.1 | 0.1 | 0.1 |
| `yes_no_generic_text_box_position_y` | Place, y | 0.27 | 0.27 | 0.27 |
| `yes_no_generic_text_box_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `yes_no_generic_text_box_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `yes_no_generic_text_box_simple_1_position_x` | Place, x | 0.1 | 0.1 | 0.1 |
| `yes_no_generic_text_box_simple_1_position_y` | Place, y | 0.28 | 0.28 | 0.28 |
| `yes_no_generic_text_box_simple_1_width` | Greatest width of its text | 0.3 | 0.3 | 0.3 |
| `yes_no_generic_text_box_simple_1_size_x` | Width | 0.4 | 0.4 | 0.4 |
| `yes_no_generic_text_box_simple_1_size_y` | Height | 0.2 | 0.2 | 0.2 |
| `yes_no_generic_text_box_simple_1_text_flags` | Text flags | 0x4000 | 0x4000 | 0x4000 |
| `yes_no_generic_text_box_simple_2_position_x` | Place, x | 0.1 | 0.1 | 0.1 |
| `yes_no_generic_text_box_simple_2_position_y` | Place, y | 0.18 | 0.18 | 0.18 |
| `yes_no_generic_text_box_simple_2_width` | Greatest width of its text | 0.3 | 0.3 | 0.3 |
| `yes_no_generic_text_box_simple_2_size_x` | Width | 0.4 | 0.4 | 0.4 |
| `yes_no_generic_text_box_simple_2_size_y` | Height | 0.2 | 0.2 | 0.2 |
| `yes_no_generic_text_box_simple_2_text_flags` | Text flags | 0x4000 | 0x4000 | 0x4000 |
| `yes_no_button_position_x` | Place, x | 0.169 | 0.169 | 0.169 |
| `yes_no_button_position_y` | Place, y | 0.05 | 0.05 | 0.05 |
| `yes_no_button1_position_x` | Place, x | 0.088 | 0.088 | 0.088 |
| `yes_no_button1_position_y` | Place, y | 0.05 | 0.05 | 0.05 |
| `yes_no_button2_position_x` | Place, x | 0.25 | 0.25 | 0.25 |
| `yes_no_button2_position_y` | Place, y | 0.05 | 0.05 | 0.05 |
| `yes_no_button1_longer_position_x` | Place, x | 0.05 | 0.05 | 0.05 |
| `yes_no_button1_longer_position_y` | Place, y | 0.07 | 0.07 | 0.07 |
| `yes_no_button2_longer_position_x` | Place, x | 0.05 | 0.05 | 0.05 |
| `yes_no_button2_longer_position_y` | Place, y | 0.02 | 0.02 | 0.02 |
| `multiplayer_client_change_profile_button_position_x` | Place, x | 0.62 | 0.62 | 0.62 |
| `multiplayer_client_change_profile_button_position_y` | Place, y | 0.66 | 0.66 | 0.66 |
| `multiplayer_client_change_profile_button_text_size_x` | Width of its letters | 0.020 | 0.020 | 0.020 |
| `multiplayer_client_change_profile_button_text_size_y` | Height of its letters | 0.020 | 0.020 | 0.020 |
| `multiplayer_client_change_profile_button_highlight_text_color` | Color of its text under the mouse | 0xFF33FF00 | 0xFF33FF00 | 0xFF33FF00 |
| `multiplayer_client_change_profile_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `multiplayer_client_refresh_button_position_x` | Place, x | 0.54 | 0.54 | 0.54 |
| `multiplayer_client_refresh_button_position_y` | Place, y | 0.66 | 0.66 | 0.66 |
| `multiplayer_client_refresh_button_size_x` | Width | 0.2 | 0.2 | 0.2 |
| `multiplayer_client_refresh_button_size_y` | Height | 0.02 | 0.02 | 0.02 |
| `multiplayer_client_refresh_button_text_size_x` | Width of its letters | 0.025 | 0.025 | 0.025 |
| `multiplayer_client_refresh_button_text_size_y` | Height of its letters | 0.025 | 0.025 | 0.025 |
| `multiplayer_client_refresh_button_highlight_text_color` | Color of its text under the mouse | 0xFF33FF00 | 0xFF33FF00 | 0xFF33FF00 |
| `multiplayer_client_refresh_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |

<a id="group"></a>
## 16 Groups

Used by [`Group_window::draw_list_box`](../../linux/game/Group_window/draw_list_box.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `party_b_rename_position_x` | Place, x | 0.192 | 0.192 | 0.192 |
| `party_b_rename_position_y` | Place, y | 0.075 | 0.075 | 0.075 |
| `party_b_rename_h` | Height | 0.03 | 0.03 | 0.03 |
| `party_b_close_position_x` | Place, x | 0.202 | 0.202 | 0.202 |
| `party_b_close_position_y` | Place, y | 0.030 | 0.030 | 0.030 |
| `party_b_close_h` | Height | 0.03 | 0.03 | 0.03 |
| `party_b_group_information_position_x` | Place, x | 0.034 | 0.034 | 0.034 |
| `party_b_group_information_position_y` | Place, y | 0.30 | 0.30 | 0.30 |
| `party_b_group_information_size_x` | Width | 0.30 | 0.30 | 0.30 |
| `party_b_group_information_size_y` | Height | 0.02 | 0.02 | 0.02 |
| `party_b_group_information_text_size_x` | Width of its letters | 0.03 | 0.03 | 0.03 |
| `party_b_group_information_text_size_y` | Height of its letters | 0.03 | 0.03 | 0.03 |

<a id="face-gen"></a>
## 17 Face

Used by [`Face_gen_window::activate`](../../linux/game/Face_gen_window/activate.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `arrow_button_height` | Height | 0.1 | 0.1 | 0.1 |
| `arrow_button_width_ratio` | Width divided by height | 1.51 | 1.51 | 1.51 |
| `face_bo_deform_position_x` | Place, x | 0 | 0 | 0 |
| `face_bo_deform_position_y` | Place, y | 0 | 0 | 0 |
| `face_bo_deform_size_x` | Width | 0.365625 | 0.365625 | 0.365625 |
| `face_bo_deform_size_y` | Height | 0.008 | 0.008 | 0.008 |
| `face_bo_deform_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `face_bo_deform_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `face_bo_button_position_x` | Place, x | 0.054 | 0.054 | 0.054 |
| `face_bo_button_position_y` | Place, y | 0.057 | 0.057 | 0.057 |
| `face_bo_button_size_x` | Width | 0.449375 | 0.449375 | 0.449375 |
| `face_bo_button_size_y` | Height | 0.163125 | 0.163125 | 0.163125 |
| `face_sl_deform_key_base_position_x` | Place, x | 0.13 | 0.13 | 0.13 |
| `face_sl_deform_key_base_position_y` | Place, y | 0.008 | 0.008 | 0.008 |
| `face_sl_deform_key_base_size_x` | Width | 0.83 | 0.83 | 0.83 |
| `face_t_deform_key_base_position_x` | Place, x | 0 | 0 | 0 |
| `face_t_deform_key_base_position_y` | Place, y | 0.016 | 0.016 | 0.016 |
| `face_t_deform_key_base_size_x` | Width | 0.12 | 0.12 | 0.12 |
| `face_t_deform_key_base_size_y` | Height | 0.03 | 0.03 | 0.03 |
| `face_t_deform_key_base_text_flags` | Text flags | 0x8 | 0x8 | 0x8 |
| `face_t_deform_key_base_text_size_x` | Width of its letters | 0.015 | 0.018 | 0.015 |
| `face_t_deform_key_base_text_size_y` | Height of its letters | 0.015 | 0.02 | 0.015 |
| `face_t_deform_key_base_text_color` | Color of its text | 0xFFFFFFDD | 0xFF000000 | 0xFFFFFFDD |
| `face_s_deform_position_x` | Place, x | 0.925 | 0.925 | 0.925 |
| `face_s_deform_position_y` | Place, y | 0.052 | 0.052 | 0.052 |
| `face_s_deform_size_x` | Width | 0.02 | 0.02 | 0.02 |
| `face_s_deform_size_y` | Height | 0.648125 | 0.648125 | 0.648125 |
| `face_sc_deform_position_x` | Place, x | 0.573125 | 0.573125 | 0.573125 |
| `face_sc_deform_position_y` | Place, y | 0.039 | 0.039 | 0.039 |
| `face_sc_deform_size_x` | Width | 0.345 | 0.345 | 0.345 |
| `face_sc_deform_size_y` | Height | 0.673125 | 0.673125 | 0.673125 |
| `face_b_next_face_position_x` | Place, x | 0.08 | 0.08 | 0.08 |
| `face_b_next_face_position_y` | Place, y | 0.104 | 0.104 | 0.104 |
| `face_b_next_beard_position_x` | Place, x | 0.232 | 0.232 | 0.232 |
| `face_b_next_beard_position_y` | Place, y | 0.104 | 0.104 | 0.104 |
| `face_b_next_hair_position_x` | Place, x | 0.384 | 0.384 | 0.384 |
| `face_b_next_hair_position_y` | Place, y | 0.104 | 0.104 | 0.104 |
| `face_b_prev_face_position_x` | Place, x | 0.009 | 0.009 | 0.009 |
| `face_b_prev_face_position_y` | Place, y | 0.104 | 0.104 | 0.104 |
| `face_b_prev_beard_position_x` | Place, x | 0.161 | 0.161 | 0.161 |
| `face_b_prev_beard_position_y` | Place, y | 0.104 | 0.104 | 0.104 |
| `face_b_prev_hair_position_x` | Place, x | 0.313 | 0.313 | 0.313 |
| `face_b_prev_hair_position_y` | Place, y | 0.104 | 0.104 | 0.104 |
| `face_t_change_beard_position_x` | Place, x | 0.186 | 0.186 | 0.186 |
| `face_t_change_beard_position_y` | Place, y | 0.125 | 0.125 | 0.125 |
| `face_t_change_beard_size_x` | Width | 0.087 | 0.087 | 0.087 |
| `face_t_change_beard_size_y` | Height | 0.02 | 0.02 | 0.02 |
| `face_t_change_beard_text_size_x` | Width of its letters | 0.023 | 0.023 | 0.023 |
| `face_t_change_beard_text_size_y` | Height of its letters | 0.023 | 0.023 | 0.023 |
| `face_t_change_beard_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `face_t_change_face_position_x` | Place, x | 0.034 | 0.034 | 0.034 |
| `face_t_change_face_position_y` | Place, y | 0.125 | 0.125 | 0.125 |
| `face_t_change_face_size_x` | Width | 0.087 | 0.087 | 0.087 |
| `face_t_change_face_size_y` | Height | 0.02 | 0.02 | 0.02 |
| `face_t_change_face_text_size_x` | Width of its letters | 0.023 | 0.023 | 0.023 |
| `face_t_change_face_text_size_y` | Height of its letters | 0.023 | 0.023 | 0.023 |
| `face_t_change_face_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `face_t_change_hair_position_x` | Place, x | 0.338 | 0.338 | 0.338 |
| `face_t_change_hair_position_y` | Place, y | 0.125 | 0.125 | 0.125 |
| `face_t_change_hair_size_x` | Width | 0.087 | 0.087 | 0.087 |
| `face_t_change_hair_size_y` | Height | 0.02 | 0.02 | 0.02 |
| `face_t_change_hair_text_size_x` | Width of its letters | 0.023 | 0.023 | 0.023 |
| `face_t_change_hair_text_size_y` | Height of its letters | 0.023 | 0.023 | 0.023 |
| `face_t_change_hair_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `face_b_randomize_position_x` | Place, x | 0.015 | 0.015 | 0.015 |
| `face_b_randomize_position_y` | Place, y | 0 | 0 | 0 |
| `face_b_reset_position_x` | Place, x | 0.167 | 0.167 | 0.167 |
| `face_b_reset_position_y` | Place, y | 0 | 0 | 0 |
| `face_b_reset_highlight_text_color` | Color of its text under the mouse | 0xFFAA2200 | 0xFFAA2200 | 0xFFAA2200 |
| `face_b_done_position_x` | Place, x | 0.319 | 0.319 | 0.319 |
| `face_b_done_position_y` | Place, y | 0 | 0 | 0 |
| `face_sl_age_position_x` | Place, x | 0.17 | 0.17 | 0.17 |
| `face_sl_age_position_y` | Place, y | 0.079 | 0.079 | 0.079 |
| `face_sl_age_size_x` | Width | 0.87 | 0.87 | 0.87 |
| `face_t_age_position_x` | Place, x | 0 | 0 | 0 |
| `face_t_age_position_y` | Place, y | 0.086 | 0.086 | 0.086 |
| `face_t_age_size_x` | Width | 0.14 | 0.14 | 0.14 |
| `face_t_age_size_y` | Height | 0.03 | 0.03 | 0.03 |
| `face_t_age_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `face_t_age_text_size_y` | Height of its letters | 0.02 | 0.022 | 0.02 |
| `face_t_age_text_flags` | Text flags | 0x8 | 0x8 | 0x8 |
| `face_t_age_text_color` | Color of its text | 0xFFFFFFDD | 0xFF000000 | 0xFFFFFFDD |
| `face_sl_hair_color_position_x` | Place, x | 0.17 | 0.17 | 0.17 |
| `face_sl_hair_color_position_y` | Place, y | 0.045 | 0.045 | 0.045 |
| `face_sl_hair_color_size_x` | Width | 0.87 | 0.87 | 0.87 |
| `face_t_hair_color_position_x` | Place, x | 0 | 0 | 0 |
| `face_t_hair_color_position_y` | Place, y | 0.053 | 0.053 | 0.053 |
| `face_t_hair_color_size_x` | Width | 0.14 | 0.14 | 0.14 |
| `face_t_hair_color_size_y` | Height | 0.03 | 0.03 | 0.03 |
| `face_t_hair_color_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `face_t_hair_color_text_size_y` | Height of its letters | 0.02 | 0.022 | 0.02 |
| `face_t_hair_color_text_flags` | Text flags | 0x8 | 0x8 | 0x8 |
| `face_t_hair_color_text_color` | Color of its text | 0xFFFFFFDD | 0xFF000000 | 0xFFFFFFDD |
| `face_deform_key_h` | Height | 0.033 | 0.033 | 0.033 |
| `face_button_h` | Height | 0.035 | 0.035 | 0.035 |
| `face_button_arrow_h` | Height | 0.05 | 0.05 | 0.05 |

<a id="profile"></a>
## 18 Multiplayer profile

Used by [`Profile_window::create_character_image`](../../linux/game/Profile_window/create_character_image.c), [`Profile_window::activate`](../../linux/game/Profile_window/activate.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `profile_text_choose_profile_position_x` | Place, x | 0.162 | 0.162 | 0.162 |
| `profile_text_choose_profile_position_y` | Place, y | 0.72 | 0.72 | 0.72 |
| `profile_text_choose_profile_size_x` | Width | 0.168 | 0.168 | 0.168 |
| `profile_text_choose_profile_size_y` | Height | 0.04 | 0.04 | 0.04 |
| `profile_text_choose_profile_text_size_x` | Width of its letters | 0.024 | 0.024 | 0.024 |
| `profile_text_choose_profile_text_size_y` | Height of its letters | 0.024 | 0.024 | 0.024 |
| `profile_text_choose_profile_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `profile_text_choose_profile_text_color` | Color of its text | 0xFF000000 | 0xFF000000 | 0xFF000000 |
| `profile_text_multiplayer_position_x` | Place, x | 0.663 | 0.663 | 0.663 |
| `profile_text_multiplayer_position_y` | Place, y | 0.72 | 0.72 | 0.72 |
| `profile_text_multiplayer_size_x` | Width | 0.168 | 0.168 | 0.168 |
| `profile_text_multiplayer_size_y` | Height | 0.04 | 0.04 | 0.04 |
| `profile_text_multiplayer_text_size_x` | Width of its letters | 0.024 | 0.024 | 0.024 |
| `profile_text_multiplayer_text_size_y` | Height of its letters | 0.024 | 0.024 | 0.024 |
| `profile_text_multiplayer_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `profile_text_multiplayer_text_color` | Color of its text | 0xFF000000 | 0xFF000000 | 0xFF000000 |
| `profile_profiles_combo_position_x` | Place, x | 0.14 | 0.14 | 0.14 |
| `profile_profiles_combo_position_y` | Place, y | 0.63 | 0.63 | 0.63 |
| `profile_profiles_combo_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `profile_profiles_combo_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `profile_exit_button_position_x` | Place, x | 0.708 | 0.708 | 0.708 |
| `profile_exit_button_position_y` | Place, y | 0.06 | 0.06 | 0.06 |
| `profile_exit_button_text_flags` | Text flags | 0x200 | 0x200 | 0x200 |
| `profile_exit_button_text_size_x` | Width of its letters | 0.04 | 0.04 | 0.04 |
| `profile_exit_button_text_size_y` | Height of its letters | 0.04 | 0.04 | 0.04 |
| `profile_exit_button_highlight_text_color` | Color of its text under the mouse | 0xFFFFDD00 | 0xFFFFDD00 | 0xFFFFDD00 |
| `profile_host_button_position_x` | Place, x | 0.55 | 0.55 | 0.55 |
| `profile_host_button_position_y` | Place, y | 0.42 | 0.42 | 0.42 |
| `profile_host_button_size_x` | Width | 0.4 | 0.4 | 0.4 |
| `profile_host_button_size_y` | Height | 0.04 | 0.04 | 0.04 |
| `profile_host_button_text_size_x` | Width of its letters | 0.04 | 0.04 | 0.04 |
| `profile_host_button_text_size_y` | Height of its letters | 0.04 | 0.04 | 0.04 |
| `profile_host_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `profile_host_button_highlight_text_color` | Color of its text under the mouse | 0xFFFFDD00 | 0xFFFFDD00 | 0xFFFFDD00 |
| `profile_join_button_position_x` | Place, x | 0.55 | 0.55 | 0.55 |
| `profile_join_button_position_y` | Place, y | 0.35 | 0.35 | 0.35 |
| `profile_join_button_size_x` | Width | 0.4 | 0.4 | 0.4 |
| `profile_join_button_size_y` | Height | 0.04 | 0.04 | 0.04 |
| `profile_join_button_text_size_x` | Width of its letters | 0.04 | 0.04 | 0.04 |
| `profile_join_button_text_size_y` | Height of its letters | 0.04 | 0.04 | 0.04 |
| `profile_join_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `profile_join_button_highlight_text_color` | Color of its text under the mouse | 0xFFFFDD00 | 0xFFFFDD00 | 0xFFFFDD00 |
| `profile_delete_button_position_x` | Place, x | 0.188 | 0.188 | 0.188 |
| `profile_delete_button_position_y` | Place, y | 0.07 | 0.07 | 0.07 |
| `profile_delete_button_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `profile_delete_button_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `profile_delete_button_highlight_text_color` | Color of its text under the mouse | 0xFFAA3300 | 0xFFAA3300 | 0xFFAA3300 |
| `profile_create_button_position_x` | Place, x | 0.12 | 0.12 | 0.12 |
| `profile_create_button_position_y` | Place, y | 0.58 | 0.58 | 0.58 |
| `profile_create_button_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `profile_create_button_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `profile_create_button_highlight_text_color` | Color of its text under the mouse | 0xFF227700 | 0xFF227700 | 0xFF227700 |
| `profile_edit_button_position_x` | Place, x | 0.257 | 0.257 | 0.257 |
| `profile_edit_button_position_y` | Place, y | 0.58 | 0.58 | 0.58 |
| `profile_edit_button_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `profile_edit_button_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `profile_edit_button_highlight_text_color` | Color of its text under the mouse | 0xFFAA3300 | 0xFFAA3300 | 0xFFAA3300 |
| `profile_character_image_position_x` | Place, x | 0.09 | 0.09 | 0.09 |
| `profile_character_image_position_y` | Place, y | 0.1 | 0.1 | 0.1 |
| `multiplayer_client_host_button_position_x` | Place, x | 0.62 | 0.62 | 0.62 |
| `multiplayer_client_host_button_position_y` | Place, y | 0.7 | 0.7 | 0.7 |
| `multiplayer_client_host_button_text_size_x` | Width of its letters | 0.020 | 0.020 | 0.020 |
| `multiplayer_client_host_button_text_size_y` | Height of its letters | 0.020 | 0.020 | 0.020 |
| `multiplayer_client_host_button_highlight_text_color` | Color of its text under the mouse | 0xFF33FF00 | 0xFF33FF00 | 0xFF33FF00 |
| `multiplayer_client_host_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `profile_character_shadow_position_x` | Place, x | 0.075 | 0.075 | 0.075 |
| `profile_character_shadow_position_y` | Place, y | 0.085 | 0.085 | 0.085 |
| `profile_character_shadow_size_x` | Width | 0.32 | 0.32 | 0.32 |
| `profile_character_shadow_size_y` | Height | 0.13 | 0.13 | 0.13 |

<a id="multiplayer-client"></a>
## 19 Server list

Used by [`Multiplayer_client_window::set_table_size_and_position`](../../linux/game/Multiplayer_client_window/set_table_size_and_position.c), [`Multiplayer_client_window::create_servers_table`](../../linux/game/Multiplayer_client_window/create_servers_table.c), [`Multiplayer_client_window::activate`](../../linux/game/Multiplayer_client_window/activate.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `multiplayer_client_connect_button_position_x` | Place, x | 0.78 | 0.78 | 0.78 |
| `multiplayer_client_connect_button_position_y` | Place, y | 0.04 | 0.04 | 0.04 |
| `multiplayer_client_connect_button_size_x` | Width | 0.2 | 0.2 | 0.2 |
| `multiplayer_client_connect_button_size_y` | Height | 0.02 | 0.02 | 0.02 |
| `multiplayer_client_connect_button_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `multiplayer_client_connect_button_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `multiplayer_client_connect_button_highlight_text_color` | Color of its text under the mouse | 0xFF33FF00 | 0xFF33FF00 | 0xFF33FF00 |
| `multiplayer_client_connect_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `multiplayer_client_add_to_fav_button_position_x` | Place, x | 0.34 | 0.34 | 0.34 |
| `multiplayer_client_add_to_fav_button_position_y` | Place, y | 0.04 | 0.04 | 0.04 |
| `multiplayer_client_add_to_fav_button_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `multiplayer_client_add_to_fav_button_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `multiplayer_client_add_to_fav_button_highlight_text_color` | Color of its text under the mouse | 0xFF33FF00 | 0xFF33FF00 | 0xFF33FF00 |
| `multiplayer_client_add_to_fav_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `multiplayer_client_exit_button_position_x` | Place, x | 0.1 | 0.1 | 0.1 |
| `multiplayer_client_exit_button_position_y` | Place, y | 0.04 | 0.04 | 0.04 |
| `multiplayer_client_exit_button_text_size_x` | Width of its letters | 0.020 | 0.020 | 0.020 |
| `multiplayer_client_exit_button_text_size_y` | Height of its letters | 0.020 | 0.020 | 0.020 |
| `multiplayer_client_exit_button_highlight_text_color` | Color of its text under the mouse | 0xFF33FF00 | 0xFF33FF00 | 0xFF33FF00 |
| `multiplayer_client_exit_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `multiplayer_client_servers_list_position_x` | Place, x | 0.05 | 0.05 | 0.05 |
| `multiplayer_client_servers_list_position_y` | Place, y | 0.15 | 0.15 | 0.15 |
| `multiplayer_client_servers_list_size_x` | Place, x | 0.9 | 0.9 | 0.9 |
| `multiplayer_client_servers_list_size_y` | Place, y | 0.51 | 0.51 | 0.51 |
| `multiplayer_client_servers_list_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `multiplayer_client_servers_list_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `multiplayer_client_servers_list_frame_thickness` | Thickness of its frame | 0.005 | 0.005 | 0.005 |
| `multiplayer_client_servers_list_text_flags` | Text flags | 0 | 0 | 0 |
| `multiplayer_client_list_type_combo_position_x` | Place, x | 0.17 | 0.17 | 0.17 |
| `multiplayer_client_list_type_combo_position_y` | Place, y | 0.695#aa | 0.695#aa | 0.695#aa |
| `multiplayer_client_list_type_combo_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `multiplayer_client_list_type_combo_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `multiplayer_client_info_text_position_x` | Place, x | 0.05 | 0.05 | 0.05 |
| `multiplayer_client_info_text_text_flags` | Text flags | 0x200 | 0x200 | 0x200 |
| `multiplayer_client_info_text_text_color` | Color of its text | 0xFF444444 | 0xFF444444 | 0xFF444444 |
| `multiplayer_client_info_text_text_size_x` | Width of its letters | 0.015 | 0.015 | 0.015 |
| `multiplayer_client_info_text_text_size_y` | Height of its letters | 0.015 | 0.015 | 0.015 |
| `multiplayer_client_filter_info_text_text_flags` | Text flags | 0x200 | 0x200 | 0x200 |
| `multiplayer_client_filter_info_text_text_color` | Color of its text | 0xFF444444 | 0xFF444444 | 0xFF444444 |
| `multiplayer_client_filter_info_text_text_size_x` | Width of its letters | 0.015 | 0.015 | 0.015 |
| `multiplayer_client_filter_info_text_text_size_y` | Height of its letters | 0.015 | 0.015 | 0.015 |
| `multiplayer_client_list_type_text_text_size_x` | Width of its letters | 0.022 | 0.022 | 0.022 |
| `multiplayer_client_list_type_text_text_size_y` | Height of its letters | 0.022 | 0.022 | 0.022 |
| `multiplayer_client_list_type_text_text_flags` | Text flags | 0x08 | 0x08 | 0x08 |
| `multiplayer_client_password_text_text_flags` | Text flags | 0x08 | 0x08 | 0x08 |
| `multiplayer_client_password_text_text_color` | Color of its text | 0xFFAA0000 | 0xFFAA0000 | 0xFFAA0000 |
| `multiplayer_client_password_textbox_position_x` | Place, x | 0.3 | 0.3 | 0.3 |
| `multiplayer_client_password_textbox_position_y` | Place, y | 0.10 | 0.10 | 0.10 |
| `multiplayer_client_password_textbox_width` | Greatest width of its text | 0.4 | 0.4 | 0.4 |
| `multiplayer_client_password_textbox_size_x` | Width | 0.5 | 0.5 | 0.5 |
| `multiplayer_client_password_textbox_size_y` | Height | 0.2 | 0.2 | 0.2 |
| `multiplayer_client_password_textbox_text_flags` | Text flags | 0x4000 | 0x4000 | 0x4000 |
| `multiplayer_client_search_button_position_x` | Place, x | 0.415 | 0.415 | 0.415 |
| `multiplayer_client_search_button_position_y` | Place, y | 0.697#aa | 0.697#aa | 0.697#aa |
| `multiplayer_client_search_button_size_x` | Width | 0.2 | 0.2 | 0.2 |
| `multiplayer_client_search_button_size_y` | Height | 0.01 | 0.01 | 0.01 |
| `multiplayer_client_search_button_text_size_x` | Width of its letters | 0.020 | 0.020 | 0.020 |
| `multiplayer_client_search_button_text_size_y` | Height of its letters | 0.020 | 0.020 | 0.020 |
| `multiplayer_client_search_button_highlight_text_color` | Color of its text under the mouse | 0xFF33FF00 | 0xFF33FF00 | 0xFF33FF00 |
| `multiplayer_client_search_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `multiplayer_client_cancel_button_position_x` | Place, x | 0.415 | 0.415 | 0.415 |
| `multiplayer_client_cancel_button_position_y` | Place, y | 0.697#aa | 0.697#aa | 0.697#aa |
| `multiplayer_client_cancel_button_size_x` | Width | 0.2 | 0.2 | 0.2 |
| `multiplayer_client_cancel_button_size_y` | Height | 0.01 | 0.01 | 0.01 |
| `multiplayer_client_cancel_button_text_size_x` | Width of its letters | 0.020 | 0.020 | 0.020 |
| `multiplayer_client_cancel_button_text_size_y` | Height of its letters | 0.020 | 0.020 | 0.020 |
| `multiplayer_client_cancel_button_highlight_text_color` | Color of its text under the mouse | 0xFF33FF00 | 0xFF33FF00 | 0xFF33FF00 |
| `multiplayer_client_cancel_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `multiplayer_client_remove_from_fav_button_position_x` | Place, x | 0.34 | 0.34 | 0.34 |
| `multiplayer_client_remove_from_fav_button_position_y` | Place, y | 0.04 | 0.04 | 0.04 |
| `multiplayer_client_remove_from_fav_button_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `multiplayer_client_remove_from_fav_button_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `multiplayer_client_remove_from_fav_button_highlight_text_color` | Color of its text under the mouse | 0xFF33FF00 | 0xFF33FF00 | 0xFF33FF00 |
| `multiplayer_client_remove_from_fav_button_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `multiplayer_client_server_filter_checkbox_position_x` | Place, x | 0.75 | 0.75 | 0.75 |
| `multiplayer_client_server_filter_checkbox_position_y` | Place, y | 0.69 | 0.69 | 0.69 |
| `table_sort_icon_position_y_displacement_offset` | Shift | -0.06 | -0.06 | -0.06 |
| `multiplayer_client_filter_area_height` | Height | 0.112 | 0.112 | 0.112 |
| `multiplayer_client_filter_area_height2` | Height | 0.0 | 0.0 | 0.0 |
| `server_filter_panel_pos_x` | Place, x | 0.05 | 0.05 | 0.05 |
| `server_filter_panel_pos_y` | Place, y | 0.57 | 0.57 | 0.57 |
| `server_filter_panel_size_x` | Place, x | 0.9 | 0.9 | 0.9 |
| `server_filter_panel_size_y` | Place, y | 0.167 | 0.167 | 0.167 |
| `server_filter_checkbox_background_pos_x` | Place, x | 0.705 | 0.705 | 0.705 |
| `server_filter_checkbox_background_pos_y` | Place, y | 0.674 | 0.674 | 0.674 |
| `server_filter_checkbox_background_size_x` | Place, x | 0.245 | 0.245 | 0.245 |
| `server_filter_checkbox_background_size_y` | Place, y | 0.06 | 0.06 | 0.06 |
| `server_filter_panel_has_players_checkbox_position_x` | Place, x | 0.03 | 0.03 | 0.03 |
| `server_filter_panel_has_players_checkbox_position_y` | Place, y | 0.071 | 0.071 | 0.071 |
| `server_filter_panel_has_players_checkbox_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `server_filter_panel_has_players_checkbox_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `server_filter_panel_is_version_compatible_checkbox_position_x` | Place, x | 0.03 | 0.03 | 0.03 |
| `server_filter_panel_is_version_compatible_checkbox_position_y` | Place, y | 0.046 | 0.046 | 0.046 |
| `server_filter_panel_is_version_compatible_checkbox_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `server_filter_panel_is_version_compatible_checkbox_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `server_filter_panel_is_password_free_checkbox_position_x` | Place, x | 0.03 | 0.03 | 0.03 |
| `server_filter_panel_is_password_free_checkbox_position_y` | Place, y | 0.021 | 0.021 | 0.021 |
| `server_filter_panel_is_password_free_checkbox_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `server_filter_panel_is_password_free_checkbox_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `server_filter_panel_ping_limit_combo_label_position_x` | Place, x | 0.55 | 0.55 | 0.55 |
| `server_filter_panel_ping_limit_combo_label_position_y` | Place, y | 0.02 | 0.02 | 0.02 |
| `server_filter_panel_ping_limit_combo_label_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `server_filter_panel_ping_limit_combo_label_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `server_filter_panel_game_type_combo_label_position_x` | Place, x | 0.55 | 0.55 | 0.55 |
| `server_filter_panel_game_type_combo_label_position_y` | Place, y | 0.057 | 0.057 | 0.057 |
| `server_filter_panel_game_type_combo_label_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `server_filter_panel_game_type_combo_label_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `server_filter_panel_ping_limit_label_position_x` | Place, x | 0.35 | 0.35 | 0.35 |
| `server_filter_panel_ping_limit_label_position_y` | Place, y | 0.038 | 0.038 | 0.038 |
| `server_filter_panel_ping_limit_label_size_x` | Width | 0.2 | 0.2 | 0.2 |
| `server_filter_panel_ping_limit_label_size_y` | Height | 0.01 | 0.01 | 0.01 |
| `server_filter_panel_ping_limit_label_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `server_filter_panel_ping_limit_label_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `server_filter_panel_game_type_label_position_x` | Place, x | 0.35 | 0.35 | 0.35 |
| `server_filter_panel_game_type_label_position_y` | Place, y | 0.076 | 0.076 | 0.076 |
| `server_filter_panel_game_type_label_size_x` | Width | 0.2 | 0.2 | 0.2 |
| `server_filter_panel_game_type_label_size_y` | Height | 0.01 | 0.01 | 0.01 |
| `server_filter_panel_game_type_label_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `server_filter_panel_game_type_label_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `server_filter_panel_filter_info_text_text_color` | Color of its text | 0xFF444444 | 0xFF444444 | 0xFF444444 |
| `server_filter_panel_filter_info_text_text_size_x` | Width of its letters | 0.015 | 0.015 | 0.015 |
| `server_filter_panel_filter_info_text_text_size_y` | Height of its letters | 0.015 | 0.015 | 0.015 |

<a id="loading"></a>
## 20 Loading

Used by [`Loading_window::activate`](../../linux/game/Loading_window/activate.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `loading_game_logo_position_x` | Place, x | 0.52 | 0 | 0.52 |
| `loading_game_logo_position_y` | Place, y | 0.6 | 0 | 0.6 |
| `loading_game_logo_size_x` | Width | 0.45 | 0 | 0.45 |
| `loading_game_logo_size_y` | Height | 0.12 | 0 | 0.12 |
| `hint_text_offset_x` | Place, x | — | 0.04 | — |
| `hint_text_offset_y` | Place, y | — | 0.18 | — |

<a id="starting"></a>
## 21 Start

Used by [`Starting_window::activate`](../../linux/game/Starting_window/activate.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `starting_game_logo_position_x` | Place, x | 0.0 | 0 | 0.0 |
| `starting_game_logo_position_y` | Place, y | 0.65 | 0 | 0.65 |
| `starting_game_logo_size_x` | Width | 0.32 | 0 | 0.32 |
| `starting_game_logo_size_y` | Height | 0.08 | 0 | 0.08 |
| `starting_window_progress_text_color` | Color | — | 0xFF001030 | — |

<a id="other"></a>
## 22 Shared parts

Used by [`Presentation_container::add_listbox_object`](../../linux/game/Presentation_container/add_listbox_object.c), [`Presentation_container::add_combo_button_object`](../../linux/game/Presentation_container/add_combo_button_object.c), [`Presentation_container::set_object_size`](../../linux/game/Presentation_container/set_object_size.c), [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c), [`Agent::update_weapon_meshes`](../../linux/game/Agent/update_weapon_meshes.c), [`FUN_01181330`](../../linux/unnamed/FUN_01181330.c), [`FUN_01181d40`](../../linux/unnamed/FUN_01181d40.c), [`FUN_01181e90`](../../linux/unnamed/FUN_01181e90.c), [`FUN_01182080`](../../linux/unnamed/FUN_01182080.c), [`FUN_01182240`](../../linux/unnamed/FUN_01182240.c), [`FUN_011823d0`](../../linux/unnamed/FUN_011823d0.c), [`FUN_01182530`](../../linux/unnamed/FUN_01182530.c), [`FUN_01182660`](../../linux/unnamed/FUN_01182660.c), [`FUN_01182770`](../../linux/unnamed/FUN_01182770.c), [`FUN_01183ab0`](../../linux/unnamed/FUN_01183ab0.c), [`FUN_01183b90`](../../linux/unnamed/FUN_01183b90.c), [`FUN_01183d50`](../../linux/unnamed/FUN_01183d50.c), [`FUN_01184010`](../../linux/unnamed/FUN_01184010.c), [`FUN_011872c0`](../../linux/unnamed/FUN_011872c0.c), [`FUN_0118b180`](../../linux/unnamed/FUN_0118b180.c), [`FUN_01193310`](../../linux/unnamed/FUN_01193310.c), [`FUN_0119cc60`](../../linux/unnamed/FUN_0119cc60.c), [`FUN_011a3460`](../../linux/unnamed/FUN_011a3460.c), [`hkSerializeDeprecated2::loadOldPackfileOnHeap`](../../linux/third_party/hkSerializeDeprecated2/loadOldPackfileOnHeap.c), [`hkSerializeDeprecated2::loadOldPackfile`](../../linux/third_party/hkSerializeDeprecated2/loadOldPackfile.c), [`hkXmlPackfileReader::getClassByName`](../../linux/third_party/hkXmlPackfileReader/getClassByName.c), [`FUN_011ba860`](../../linux/unnamed/FUN_011ba860.c), [`FUN_011bc250`](../../linux/unnamed/FUN_011bc250.c), [`FUN_011bd470`](../../linux/unnamed/FUN_011bd470.c), [`FUN_011c0e50`](../../linux/unnamed/FUN_011c0e50.c), [`rglTab_control_widget::handle_event`](../../linux/engine/rglTab_control_widget/handle_event.c), [`rglTable_widget::sort_values`](../../linux/engine/rglTable_widget/sort_values.c), [`rglTable_widget::set_size`](../../linux/engine/rglTable_widget/set_size.c), [`create_tab_item`](../../linux/game/_functions/create_tab_item.c), [`CMyD3DApplication::InitDeviceObjects`](../../linux/engine/CMyD3DApplication/InitDeviceObjects.c), [`create_listbox`](../../linux/game/_functions/create_listbox.c), [`widget_create_combo_button`](../../linux/game/_functions/widget_create_combo_button.c), [`create_combo_button`](../../linux/game/_functions/create_combo_button.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Controls_window::activate`](../../linux/game/Controls_window/activate.c).

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `new_buffer_size_dx7_regular_ffp_static` | Size of a drawing buffer at the start, in bytes or vertices | 262144 | 262144 | 262144 |
| `new_buffer_size_dx7_regular_ffp_dynamic` | Size of a drawing buffer at the start, in bytes or vertices | 262144 | 262144 | 262144 |
| `new_buffer_size_regular_ffp_static` | Size of a drawing buffer at the start, in bytes or vertices | 32768 | 32768 | 32768 |
| `new_buffer_size_regular_ffp_dynamic` | Size of a drawing buffer at the start, in bytes or vertices | 32768 | 32768 | 32768 |
| `new_buffer_size_regular_static` | Size of a drawing buffer at the start, in bytes or vertices | 131072 | 131072 | 131072 |
| `new_buffer_size_regular_dynamic` | Size of a drawing buffer at the start, in bytes or vertices | 65536 | 65536 | 65536 |
| `new_buffer_size_skinning_static` | Size of a drawing buffer at the start, in bytes or vertices | 131072 | 131072 | 131072 |
| `new_buffer_size_skinning_dynamic` | Size of a drawing buffer at the start, in bytes or vertices | 65536 | 65536 | 65536 |
| `new_buffer_size_normal_map_static` | Size of a drawing buffer at the start, in bytes or vertices | 131072 | 131072 | 131072 |
| `new_buffer_size_normal_map_dynamic` | Size of a drawing buffer at the start, in bytes or vertices | 65536 | 65536 | 65536 |
| `new_buffer_size_normal_map_skinning_static` | Size of a drawing buffer at the start, in bytes or vertices | 131072 | 131072 | 131072 |
| `new_buffer_size_normal_map_skinning_dynamic` | Size of a drawing buffer at the start, in bytes or vertices | 65536 | 65536 | 65536 |
| `musket_left_hand_x_dif` | Shift of the left hand | 0.0 | 0.0 | 0.028 |
| `musket_left_hand_y_dif` | Shift of the left hand | -0.37 | -0.37 | -0.41 |
| `musket_left_hand_z_dif` | Shift of the left hand | -0.04 | -0.04 | 0.0 |
| `combobox_child_button_position_x` | Place, x | 0.001 | 0.001 | 0.001 |
| `combobox_child_button_size_x` | Place, x | 0.215 | 0.215 | 0.215 |
| `combobox_child_button_size_y` | Place, y | 0.029 | 0.029 | 0.029 |
| `combobox_child_button_text_size_x` | Place, x | 0.018 | 0.018 | 0.018 |
| `combobox_child_button_text_size_y` | Place, y | 0.018 | 0.018 | 0.018 |
| `combobox_button_size_x` | Place, x | 0.217 | 0.217 | 0.217 |
| `combobox_button_size_y` | Place, y | 0.038 | 0.038 | 0.038 |
| `combobox_text_size` | Size | 0.02 | 0.02 | 0.02 |
| `combobox_text_position_x` | Place, x | 0.0 | 0.0 | 0.0 |
| `combobox_text_position_y` | Place, y | 0.013 | 0.013 | 0.013 |
| `combobox_child_button_text_position_x` | Place, x | 0.0 | 0.0 | 0.0 |
| `combobox_child_button_text_position_y` | Place, y | 0.01 | 0.01 | 0.01 |
| `multiplayer_client_list_type_text_position_x` | Shift of its text, x | 0.04 | 0.04 | 0.04 |
| `multiplayer_client_list_type_text_position_y` | Shift of its text, y | 0.705##aa | 0.705##aa | 0.705##aa |
| `multiplayer_client_list_type_text_size_x` | Width of its letters | 0.1 | 0.1 | 0.1 |
| `multiplayer_client_list_type_text_size_y` | Height of its letters | 0.04 | 0.04 | 0.04 |
| `mp_server_table_icon_widget_pos_x_multiplier` | Factor | -2.9 | -2.9 | -2.9 |
| `mp_server_table_icon_widget_pos_y_multiplier` | Factor | -4.75 | -4.75 | -4.75 |
| `table_sort_color` | Color | 0x66471208 | 0x66471208 | 0x66471208 |
| `tab_item_size_x` | Place, x | 0.222 | 0.222 | 0.222 |
| `tab_item_size_y` | Place, y | 0.0675337423 | 0.0675337423 | 0.0675337423 |
| `tab_text_size_x` | Place, x | 0.2 | 0.2 | 0.2 |
| `tab_text_size_y` | Place, y | 0.02 | 0.02 | 0.02 |
| `tab_item_text_pos_x` | Place, x | 0.0 | 0.0 | 0.0 |
| `tab_item_text_pos_y` | Place, y | 0.033 | 0.033 | 0.033 |
| `tab_item_mouse_event_size_x` | Place, x | 0.222 | 0.222 | 0.222 |
| `tab_item_mouse_event_size_y` | Place, y | 0.0675337423 | 0.0675337423 | 0.0675337423 |
| `tab_item_mouse_offset_y1` | Shift | 0.668 | 0.668 | 0.668 |

<a id="unused"></a>
## 23 Not used

None of the three versions of the program asks for these names.

| Name | Meaning | Native | Viking Conquest | Napoleonic Wars |
|---|---|---|---|---|
| `sound_base_dist` | A number for this screen | 3.5 | 3.5 | 3.5 |
| `sound_priority_effect` | A number for this screen | 0.45 | 0.45 | 0.47 |
| `sound_priority_squared` | A number for this screen | 1 | 1 | 1 |
| `log_sound_priority` | A number for this screen | 0 | 0 | 0 |
| `inv_hinge1_position_x` | Place, x | 0.3105 | 0.3105 | 0.3105 |
| `inv_hinge1_position_y` | Place, y | 0.17 | 0.17 | 0.17 |
| `inv_hinge1_size_x` | Width | 0.045 | 0.045 | 0.045 |
| `inv_hinge1_size_y` | Height | 0.09 | 0.09 | 0.09 |
| `inv_hinge2_position_x` | Place, x | 0.3105 | 0.3105 | 0.3105 |
| `inv_hinge2_position_y` | Place, y | 0.565 | 0.565 | 0.565 |
| `inv_hinge2_size_x` | Width | 0.045 | 0.045 | 0.045 |
| `inv_hinge2_size_y` | Height | 0.09 | 0.09 | 0.09 |
| `inv_hinge3_position_x` | Place, x | 0.6452 | 0.6452 | 0.6452 |
| `inv_hinge3_position_y` | Place, y | 0.17 | 0.17 | 0.17 |
| `inv_hinge3_size_x` | Width | 0.045 | 0.045 | 0.045 |
| `inv_hinge3_size_y` | Height | 0.09 | 0.09 | 0.09 |
| `inv_hinge4_position_x` | Place, x | 0.6452 | 0.6452 | 0.6452 |
| `inv_hinge4_position_y` | Place, y | 0.565 | 0.565 | 0.565 |
| `inv_hinge4_size_x` | Width | 0.045 | 0.045 | 0.045 |
| `inv_hinge4_size_y` | Height | 0.09 | 0.09 | 0.09 |
| `party_t_skills_position_x` | Place, x | 0.1175 | 0.1175 | 0.1175 |
| `party_t_skills_position_y` | Place, y | 0.705 | 0.705 | 0.705 |
| `party_t_skills_size_x` | Width | 0.128125 | 0.128125 | 0.128125 |
| `party_t_skills_size_y` | Height | 0.023 | 0.023 | 0.023 |
| `party_t_skills_text_flags` | Text flags | 0x10 | 0x10 | 0x10 |
| `party_b_morale_text_position_x` | Shift of its text, x | 0.405 | 0.405 | 0.405 |
| `party_b_morale_text_position_y` | Shift of its text, y | 0.205 | 0.205 | 0.205 |
| `party_b_morale_text_size_x` | Width of its letters | 0.20 | 0.20 | 0.20 |
| `party_b_morale_text_size_y` | Height of its letters | 0.04 | 0.04 | 0.04 |
| `multiplayer_client_table_render_height_adder` | A number for this screen | 0.5 | 0.5 | 0.5 |
| `multiplayer_client_info_text_position_y` | Shift of its text, y | 0.65 | 0.65 | 0.65 |
| `multiplayer_client_filter_info_text_position_x` | Shift of its text, x | 0.35 | 0.35 | 0.35 |
| `multiplayer_client_filter_info_text_position_y` | Shift of its text, y | 0.65 | 0.65 | 0.65 |
| `multiplayer_client_password_text_position_x` | Shift of its text, x | 0.05 | 0.05 | 0.05 |
| `multiplayer_client_password_text_position_y` | Shift of its text, y | 0.107 | 0.107 | 0.107 |
| `multiplayer_client_password_text_size_x` | Width of its letters | 0.235 | 0.235 | 0.235 |
| `multiplayer_client_password_text_size_y` | Height of its letters | 0.18 | 0.18 | 0.18 |
| `server_filter_vertex_color` | Color | 0xAAFFFFBA | 0xAAFFFFBA | 0xAAFFFFBA |
| `multiplayer_client_password_area_height` | Height | 0.05 | 0.05 | 0.05 |
| `multiplayer_client_password_area_height2` | Height | -0.05 | -0.05 | -0.05 |
| `mp_client_table_test1` | A number for this screen | 0.0 | 0.0 | 0.0 |
| `mp_client_table_test2` | A number for this screen | 0.0 | 0.0 | 0.0 |
| `server_filter_panel_is_not_full_checkbox_position_x` | Place, x | 0.03 | 0.03 | 0.03 |
| `server_filter_panel_is_not_full_checkbox_position_y` | Place, y | 0.046 | 0.046 | 0.046 |
| `server_filter_panel_is_not_full_checkbox_text_size_x` | Width of its letters | 0.02 | 0.02 | 0.02 |
| `server_filter_panel_is_not_full_checkbox_text_size_y` | Height of its letters | 0.02 | 0.02 | 0.02 |
| `server_filter_panel_native_only_checkbox_position_x` | Place, x | 0.02 | 0.02 | 0.02 |
| `server_filter_panel_native_only_checkbox_position_y` | Place, y | 0.075 | 0.075 | 0.075 |
| `server_filter_panel_filter_info_text_position_x` | Shift of its text, x | 0.38 | 0.38 | 0.38 |
| `server_filter_panel_filter_info_text_position_y` | Shift of its text, y | -0.188 | -0.188 | -0.188 |
| `server_filter_panel_filter_info_text_size_x` | Width of its letters | 0.5 | 0.5 | 0.5 |
| `server_filter_panel_filter_info_text_size_y` | Height of its letters | 0.2 | 0.2 | 0.2 |
| `table_line_color` | Color | 0x00000000 | 0x00000000 | 0x00000000 |
| `tab_item_mouse_event_size_position_offset_y` | Place, y | 0.0 | 0.0 | 0.0 |
| `turn_limit_ready` | A number for this screen | — | — | 11 |
| `turn_limit_release` | A number for this screen | — | — | 11 |
