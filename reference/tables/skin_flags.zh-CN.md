# 外形标志和嗓音

[English](skin_flags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[`skins.txt`](../formats/skins.zh-CN.md) 里的数。

[1 标志](#flags) · [2 嗓音](#voices)

<a id="flags"></a>
## 1 标志

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x07` | `skf_use_morph_key_10 … skf_use_morph_key_70` | 这种外形使用模型里存着的哪个变形：1 到 7 对应顶点动画的时刻 10 到 70，0 是模型本来的形状。用于护甲和手套，女性因此可以穿男性的护甲。没有存变形的身体护甲，改用名字后面加 `_fem` 的模型（有这个模型时）。 | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |

<a id="voices"></a>
## 2 嗓音

嗓音对应的场合。

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0` | `voice_die` | 死亡 | [`Agent::become_dead`](../../linux/game/Agent/become_dead.c) |
| `1` | `voice_hit` | 被击中 | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c), [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c) |
| `2` | `voice_grunt` | 攻击 | [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c) |
| `3` | `voice_grunt_long` | 用力攻击 | [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c) |
| `4` | `voice_yell` | 喊叫：机器人在战斗或冲锋时偶尔发出 | [`Agent::do_ai_movement`](../../linux/game/Agent/do_ai_movement.c), [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c) |
| `5` | `voice_warcry` | 战吼。没有找到播放它的函数。 *（推断）* | — |
| `6` | `voice_victory` | 胜利后的欢呼 | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `7` | `voice_stun` | 被击晕 | [`Agent::add_stun`](../../linux/game/Agent/add_stun.c) |
