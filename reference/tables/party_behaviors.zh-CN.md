# 部队行为

[English](party_behaviors.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

大地图上的部队正在做什么。脚本用 `party_set_ai_behavior` 设定，用 `get_party_ai_current_behavior` 读取正在执行的行为。部队自行决定时只改变后者：变成 4、5，或回到设定的行为。

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0` | `ai_bhvr_hold` | 停在原地。其他行为的目标不存在时变成这一种。 | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c) |
| `1` | `ai_bhvr_travel_to_party` | 前往一支部队，到达后进入，行为变成 8。 | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c), [`Party::tick`](../../linux/game/Party/tick.c) |
| `2` | `ai_bhvr_patrol_location` | 在一点周围巡逻，离得越远，被拉回的趋势越强 | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c) |
| `3` | `ai_bhvr_patrol_party` | 在一支部队现在的位置周围巡逻 | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c) |
| `4` | `ai_bhvr_attack_party` | 追击一支部队，旧名为 `ai_bhvr_track_party`。 | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c), [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c) |
| `5` | `ai_bhvr_avoid_party` | 躲避一支部队 | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c), [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c) |
| `6` | `ai_bhvr_travel_to_point` | 前往一点，离它不到 0.01 时变成 0 | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c) |
| `7` | `ai_bhvr_negotiate_party` | 停在原地，不自行决定行动 | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c), [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c) |
| `8` | `ai_bhvr_in_town` | 在一支部队里（通常是城镇）：不动，不显示，不自行决定行动 | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c), [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c), [`Game::tick`](../../linux/game/Game/tick.c) |
| `9` | `ai_bhvr_travel_to_ship` | 前往船所在的位置 | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c) |
| `10` | `ai_bhvr_escort_party` | 护送一支部队，保持建立时就固定的距离 | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c) |
| `11` | `ai_bhvr_driven_by_party` | 被一支部队驱赶，例如牛群：朝远离它的方向走 | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c) |
