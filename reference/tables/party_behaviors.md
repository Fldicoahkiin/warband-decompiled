# Party behaviors

**English** · [简体中文](party_behaviors.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

What a party on the map is doing. Scripts set the behavior with `party_set_ai_behavior` and read the present one with `get_party_ai_current_behavior`. A party that decides for itself changes only the present one, to 4, 5 or back to the one that was set.

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0` | `ai_bhvr_hold` | Stands still. Every behavior becomes this one when its goal is gone. | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c) |
| `1` | `ai_bhvr_travel_to_party` | Goes to a party. When it arrives it enters it and the behavior becomes 8. | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c), [`Party::tick`](../../linux/game/Party/tick.c) |
| `2` | `ai_bhvr_patrol_location` | Patrols around a point; the further from it, the more strongly it is drawn back | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c) |
| `3` | `ai_bhvr_patrol_party` | Patrols around the present place of a party | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c) |
| `4` | `ai_bhvr_attack_party` | Follows and attacks a party. The older name is `ai_bhvr_track_party`. | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c), [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c) |
| `5` | `ai_bhvr_avoid_party` | Flees from a party | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c), [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c) |
| `6` | `ai_bhvr_travel_to_point` | Goes to a point; within 0.01 of it the behavior becomes 0 | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c) |
| `7` | `ai_bhvr_negotiate_party` | Stands still and makes no decisions of its own | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c), [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c) |
| `8` | `ai_bhvr_in_town` | Is inside a party, usually a town: stands still, is not drawn, makes no decisions | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c), [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c), [`Game::tick`](../../linux/game/Game/tick.c) |
| `9` | `ai_bhvr_travel_to_ship` | Goes to the ship | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c) |
| `10` | `ai_bhvr_escort_party` | Escorts a party at a distance of its own, fixed when the party was made | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c) |
| `11` | `ai_bhvr_driven_by_party` | Is driven by a party, like cattle: moves away from it | [`Party::do_ai_movement`](../../linux/game/Party/do_ai_movement.c) |
