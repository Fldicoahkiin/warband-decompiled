# Functions of `Item_kind`

**English** · [简体中文](Item_kind.zh-CN.md) · [All classes](README.md) · [Reference](../README.md) · [Data of the class](../classes/Item_kind.md)

13 functions, of which 8 were found on macOS and 10 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_bone_no_to_attach() const` | [`0x10d5d90`](../../linux/game/Item_kind/get_bone_no_to_attach.c) 128 | [`0x100a76e90`](../../mac/game/Item_kind/get_bone_no_to_attach.c) 141 | [`0x4a00c0`](../../windows/game/Item_kind/get_bone_no_to_attach.c) 119 |
| `get_default_ammo_item_id() const` | [`0xe85b00`](../../linux/game/Item_kind/get_default_ammo_item_id.c) 116 |  | [`0x4e11b0`](../../windows/game/Item_kind/get_default_ammo_item_id.c) 124 |
| `get_holster_frame(rglMatrix_frame&, int&, int&) const` | [`0x1004c10`](../../linux/game/Item_kind/get_holster_frame.c) 2,644 | [`0x100a33ec0`](../../mac/game/Item_kind/get_holster_frame.c) 7,051 | [`0x4a03c0`](../../windows/game/Item_kind/get_holster_frame.c) 3,667 |
| `get_meshes_for_modifier_(int)` | [`0xe86700`](../../linux/game/Item_kind/get_meshes_for_modifier.c) 486 |  | [`0x4e1850`](../../windows/game/Item_kind/get_meshes_for_modifier.c) 308 |
| `get_meta_mesh_for_modifier(int)` | [`0xe85a60`](../../linux/game/Item_kind/get_meta_mesh_for_modifier.c) 152 | [`0x1008dd46a`](../../mac/game/Item_kind/get_meta_mesh_for_modifier.c) 166 | [`0x4e1020`](../../windows/game/Item_kind/get_meta_mesh_for_modifier.c) 198 |
| `get_plural_name() const` | [`0x1056c90`](../../linux/game/Item_kind/get_plural_name.c) 153 | [`0x100ae7e9a`](../../mac/game/Item_kind/get_plural_name.c) 232 | [`0x5426e0`](../../windows/game/Item_kind/get_plural_name.c) 99 |
| `get_relevant_char_property(int&, int&)` | [`0xe85970`](../../linux/game/Item_kind/get_relevant_char_property.c) 97 | [`0x1009480d4`](../../mac/game/Item_kind/get_relevant_char_property.c) 149 ? | [`0x4e1120`](../../windows/game/Item_kind/get_relevant_char_property.c) 142 |
| `get_weapon_frame() const` | [`0x10d5e20`](../../linux/game/Item_kind/get_weapon_frame.c) 440 | [`0x100a76f1e`](../../mac/game/Item_kind/get_weapon_frame.c) 366 | [`0x4a0140`](../../windows/game/Item_kind/get_weapon_frame.c) 629 |
| `has_meta_mesh_for_modifier(int)` | [`0xe85a00`](../../linux/game/Item_kind/has_meta_mesh_for_modifier.c) 91 |  |  |
| `is_auto_refilled() const` | [`0xe86240`](../../linux/game/Item_kind/is_auto_refilled.c) 46 | [`0x1009b85be`](../../mac/game/Item_kind/is_auto_refilled.c) 241 ? |  |
| `Item_kind()` | [`0xede9a0`](../../linux/game/Item_kind/Item_kind.c) 363 | [`0x1009dfdb0`](../../mac/game/Item_kind/Item_kind.c) 374 | [`0x5ac9d0`](../../windows/game/Item_kind/Item_kind.c) 256 |
| `read(rglIO_Stream&, int)` | [`0xe85b80`](../../linux/game/Item_kind/read.c) 1,605 |  | [`0x4e14f0`](../../windows/game/Item_kind/read.c) 614 |
| `~Item_kind()` | [`0xedeb80`](../../linux/game/Item_kind/destroy_Item_kind.c) 576 |  |  |
