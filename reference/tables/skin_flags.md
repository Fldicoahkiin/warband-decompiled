# Skin flags and voices

**English** · [简体中文](skin_flags.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

Numbers in [`skins.txt`](../formats/skins.md).

[1 Flags](#flags) · [2 Voices](#voices)

<a id="flags"></a>
## 1 Flags

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x07` | `skf_use_morph_key_10 … skf_use_morph_key_70` | Which shape stored in the mesh this skin wears: 1 to 7 stand for time 10 to 70 of the vertex animation; 0 is the mesh as it is. Used for armor and gloves, so that women can wear the armor of men. Body armor that stores no shapes is replaced by the mesh with `_fem` added to its name, when there is one. | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |

<a id="voices"></a>
## 2 Voices

The occasions a voice is recorded for.

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0` | `voice_die` | Death | [`Agent::become_dead`](../../linux/game/Agent/become_dead.c) |
| `1` | `voice_hit` | Being hit | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c), [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c) |
| `2` | `voice_grunt` | Attack | [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c) |
| `3` | `voice_grunt_long` | Strong attack | [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c) |
| `4` | `voice_yell` | Yell: bots now and then while they fight or charge | [`Agent::do_ai_movement`](../../linux/game/Agent/do_ai_movement.c), [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c) |
| `5` | `voice_warcry` | War cry. No function was found that plays it. *(likely)* | — |
| `6` | `voice_victory` | Cheering after a victory | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `7` | `voice_stun` | Being stunned | [`Agent::add_stun`](../../linux/game/Agent/add_stun.c) |
