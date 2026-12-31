# Functions of `Troop`

**English** · [简体中文](Troop.zh-CN.md) · [All classes](README.md) · [Reference](../README.md) · [Data of the class](../classes/Troop.md)

11 functions, of which 9 were found on macOS and 9 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `can_equip(Item const&) const` | [`0xedf7a0`](../../linux/game/Troop/can_equip.c) 313 |  | [`0x48b560`](../../windows/game/Troop/can_equip.c) 99 ? |
| `can_put_item_into_equipment_slot(Item const&, int const&) const` | [`0xedf8f0`](../../linux/game/Troop/can_put_item_into_equipment_slot.c) 482 | [`0x100946cae`](../../mac/game/Troop/can_put_item_into_equipment_slot.c) 274 | [`0x4fd440`](../../windows/game/Troop/can_put_item_into_equipment_slot.c) 259 |
| `equip_slot(int, int, unsigned long long, unsigned long long, int, int, int, bool)` | [`0xedfb10`](../../linux/game/Troop/equip_slot.c) 2,266 | [`0x100947e86`](../../mac/game/Troop/equip_slot.c) 590 | [`0x4fd5f0`](../../windows/game/Troop/equip_slot.c) 510 ? |
| `equip_slots(int, int, bool, bool)` | [`0xee0470`](../../linux/game/Troop/equip_slots.c) 1,938 | [`0x100946dd8`](../../mac/game/Troop/equip_slots.c) 1,931 | [`0x502c50`](../../windows/game/Troop/equip_slots.c) 1,548 |
| `get_plural_name() const` | [`0x1056e10`](../../linux/game/Troop/get_plural_name.c) 157 | [`0x100ae7d7a`](../../mac/game/Troop/get_plural_name.c) 239 | [`0x5427e0`](../../windows/game/Troop/get_plural_name.c) 103 |
| `improve_weapon_proficiency(int, float)` | [`0xedf450`](../../linux/game/Troop/improve_weapon_proficiency.c) 514 | [`0x10099c4d6`](../../mac/game/Troop/improve_weapon_proficiency.c) 538 | [`0x4a5ca0`](../../windows/game/Troop/improve_weapon_proficiency.c) 247 |
| `raise_attribute_level(int, int)` | [`0x1056ee0`](../../linux/game/Troop/raise_attribute_level.c) 346 | [`0x10099c6f0`](../../mac/game/Troop/raise_attribute_level.c) 184 | [`0x542af0`](../../windows/game/Troop/raise_attribute_level.c) 146 |
| `set_age(float)` | [`0xe6b8d0`](../../linux/game/Troop/set_age.c) 749 | [`0x10090dc2a`](../../mac/game/Troop/set_age.c) 295 | [`0x544dc0`](../../windows/game/Troop/set_age.c) 385 |
| `set_skill_level(int, int)` | [`0xedf660`](../../linux/game/Troop/set_skill_level.c) 292 | [`0x10096ca60`](../../mac/game/Troop/set_skill_level.c) 236 | [`0x542b90`](../../windows/game/Troop/set_skill_level.c) 229 |
| `sort_inventory()` | [`0x1057060`](../../linux/game/Troop/sort_inventory.c) 756 | [`0x1009d0af8`](../../mac/game/Troop/sort_inventory.c) 112 |  |
| `~Troop()` | [`0xee6e40`](../../linux/game/Troop/destroy_Troop.c) 121 |  |  |
