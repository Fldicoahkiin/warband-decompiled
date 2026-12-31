# Item modifiers

**English** · [简体中文](item_modifiers.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The 43 modifiers an item can have, called `imod_…`. Their names, prices and frequencies come from [`item_modifiers.txt`](../formats/item_modifiers.md); a module can change them. What a modifier does to the values of an item is fixed in the program ([`0xe86480`](../../linux/game/Item/strike_damage.c), [`0xe86520`](../../linux/game/Item/speed_rating.c), [`0xedf0c0`](../../linux/game/Item/head_armor.c), [`0xedf150`](../../linux/game/Item/body_armor.c), [`0xedf1e0`](../../linux/game/Item/leg_armor.c), [`0xedeee0`](../../linux/game/Item/max_hitpoints.c), [`0xedee50`](../../linux/game/Item/get_difficulty.c), [`0xe865b0`](../../linux/game/Item/horse_charge.c), [`0xe86610`](../../linux/game/Item/horse_speed.c), [`0xe86690`](../../linux/game/Item/horse_maneuver.c)).

An item carries the number of its modifier; `imodbits_…` in [`item_kinds1.txt`](../formats/item_kinds1.md) is a set of bits with those it may get.

[1 Weapons, armor, shields](#all) · [2 Horses](#horses)

<a id="all"></a>
## 1 Weapons, armor, shields

The numbers are added to the value of the item, and only when that value is not 0 to begin with. An empty cell means no change. Armor counts for head, body and legs one by one. Price and frequency are those of Native.

| Number | Bit | Name | Price | Frequency | Damage | Speed | Armor, resistance | Hit points of a shield | Requirement |
|---|---|---|---|---|---|---|---|---|---|
| `0` | `0x1` | `imod_plain` | × 1 | 1 | — | — | — | — | — |
| `1` | `0x2` | `imod_cracked` | × 0.5 | 1 | −5 | — | −4 | −56 | — |
| `2` | `0x4` | `imod_rusty` | × 0.55 | 1 | −3 | — | −3 | — | — |
| `3` | `0x8` | `imod_bent` | × 0.65 | 1 | −3 | −3 | — | — | — |
| `4` | `0x10` | `imod_chipped` | × 0.72 | 1 | −1 | — | — | — | — |
| `5` | `0x20` | `imod_battered` | × 0.75 | 1 | — | — | −2 | −26 | — |
| `6` | `0x40` | `imod_poor` | × 0.8 | 1 | — | — | — | — | — |
| `7` | `0x80` | `imod_crude` | × 0.83 | 1 | −2 | — | −1 | — | — |
| `8` | `0x100` | `imod_old` | × 0.86 | 1 | — | — | — | — | — |
| `9` | `0x200` | `imod_cheap` | × 0.9 | 1 | — | — | — | — | — |
| `10` | `0x400` | `imod_fine` | × 1.9 | 0.6 | +1 | — | — | — | — |
| `11` | `0x800` | `imod_well_made` | × 2.5 | 0.5 | — | — | — | — | — |
| `12` | `0x1000` | `imod_sharp` | × 1.6 | 0.6 | — | — | — | — | — |
| `13` | `0x2000` | `imod_balanced` | × 3.5 | 0.5 | +3 | +3 | — | — | — |
| `14` | `0x4000` | `imod_tempered` | × 6.7 | 0.4 | +4 | — | — | — | — |
| `15` | `0x8000` | `imod_deadly` | × 8.5 | 0.3 | — | — | — | — | — |
| `16` | `0x10000` | `imod_exquisite` | × 14.5 | 0.3 | — | — | — | — | — |
| `17` | `0x20000` | `imod_masterwork` | × 17.5 | 0.3 | +5 | +1 | — | — | +4 |
| `18` | `0x40000` | `imod_heavy` | × 1.9 | 0.7 | +2 | −2 | +3 | +10 | +1 |
| `19` | `0x80000` | `imod_strong` | × 4.9 | 0.4 | +3 | −3 | — | — | +2 |
| `20` | `0x100000` | `imod_powerful` | × 3.2 | 0.4 | — | — | — | — | — |
| `21` | `0x200000` | `imod_tattered` | × 0.5 | 1 | — | — | −3 | — | — |
| `22` | `0x400000` | `imod_ragged` | × 0.7 | 1 | — | — | −2 | — | — |
| `23` | `0x800000` | `imod_rough` | × 0.6 | 1 | — | — | — | — | — |
| `24` | `0x1000000` | `imod_sturdy` | × 1.7 | 0.5 | — | — | +1 | — | — |
| `25` | `0x2000000` | `imod_thick` | × 2.6 | 0.35 | — | — | +2 | +47 | — |
| `26` | `0x4000000` | `imod_hardened` | × 3.9 | 0.3 | — | — | +3 | — | — |
| `27` | `0x8000000` | `imod_reinforced` | × 6.5 | 0.25 | — | — | +4 | +83 | — |
| `28` | `0x10000000` | `imod_superb` | × 2.5 | 0.25 | — | — | — | — | — |
| `29` | `0x20000000` | `imod_lordly` | × 11.5 | 0.25 | — | — | +6 | +155 | — |
| `30` | `0x40000000` | `imod_lame` | × 0.4 | 1 | — | — | — | — | — |
| `31` | `0x80000000` | `imod_swaybacked` | × 0.6 | 1 | — | — | — | — | — |
| `32` | `0x100000000` | `imod_stubborn` | × 0.9 | 1 | — | — | — | — | — |
| `33` | `0x200000000` | `imod_timid` | × 1.8 | 1 | — | — | — | — | — |
| `34` | `0x400000000` | `imod_meek` | × 1.8 | 1 | — | — | — | — | — |
| `35` | `0x800000000` | `imod_spirited` | × 6.5 | 0.6 | — | — | — | — | — |
| `36` | `0x1000000000` | `imod_champion` | × 14.5 | 0.2 | — | — | — | — | — |
| `37` | `0x2000000000` | `imod_fresh` | × 1 | 1 | — | — | — | — | — |
| `38` | `0x4000000000` | `imod_day_old` | × 1 | 1 | — | — | — | — | — |
| `39` | `0x8000000000` | `imod_two_day_old` | × 0.9 | 1 | — | — | — | — | — |
| `40` | `0x10000000000` | `imod_smelling` | × 0.4 | 1 | — | — | — | — | — |
| `41` | `0x20000000000` | `imod_rotten` | × 0.05 | 1 | — | — | — | — | — |
| `42` | `0x40000000000` | `imod_large_bag` | × 1.9 | 0.3 | — | — | — | — | — |

<a id="horses"></a>
## 2 Horses

A horse without hit points of its own begins at 100. Speed and maneuver never fall below 1.

| Name | Speed | Maneuver | Charge | Hit points | Requirement |
|---|---|---|---|---|---|
| `imod_lame` | −10 | −5 | — | — | — |
| `imod_swaybacked` | −4 | −2 | — | — | — |
| `imod_stubborn` | — | — | — | +5 | +1 |
| `imod_timid` | `timid_modifier_speed_bonus` | — | — | — | −1 |
| `imod_meek` | `meek_modifier_speed_bonus` | — | — | — | — |
| `imod_spirited` | +2 | +1 | +1 | — | — |
| `imod_champion` | +4 | +2 | +2 | — | +2 |
| `imod_heavy` | — | — | +4 | +10 | — |
| `imod_cracked` | — | — | — | −56 | — |
| `imod_battered` | — | — | — | −26 | — |
| `imod_thick` | — | — | — | +47 | — |
| `imod_reinforced` | — | — | — | +83 | — |
| `imod_lordly` | — | — | — | +155 | — |
