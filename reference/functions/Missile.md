# Functions of `Missile`

**English** · [简体中文](Missile.zh-CN.md) · [All classes](README.md) · [Reference](../README.md) · [Data of the class](../classes/Missile.md)

19 functions, of which 10 were found on macOS and 17 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `_rgl_construct_obj()` | [`0x1002c90`](../../linux/game/Missile/rgl_construct_obj.c) 56 | [`0x100a377c8`](../../mac/game/Missile/rgl_construct_obj.c) 52 | [`0x5032f0`](../../windows/game/Missile/rgl_construct_obj.c) 41 |
| `create_missile_meta_mesh() const` | [`0xeb79d0`](../../linux/game/Missile/create_missile_meta_mesh.c) 4,807 | [`0x100a1742a`](../../mac/game/Missile/create_missile_meta_mesh.c) 898 | [`0x4d95a0`](../../windows/game/Missile/create_missile_meta_mesh.c) 491 |
| `get_missile_rotation_frame() const` | [`0xeaf370`](../../linux/game/Missile/get_missile_rotation_frame.c) 747 | [`0x100a17102`](../../mac/game/Missile/get_missile_rotation_frame.c) 493 | [`0x4e3310`](../../windows/game/Missile/get_missile_rotation_frame.c) 242 |
| `get_movement_dir() const` | [`0xeaf230`](../../linux/game/Missile/get_movement_dir.c) 306 | [`0x100a17060`](../../mac/game/Missile/get_movement_dir.c) 161 | [`0x4e2bb0`](../../windows/game/Missile/get_movement_dir.c) 52 ? |
| `get_trajectory_capsule(rglCapsule&, rglVec3 const&)` | [`0xeae7d0`](../../linux/game/Missile/get_trajectory_capsule.c) 256 |  | [`0x4e3410`](../../windows/game/Missile/get_trajectory_capsule.c) 216 |
| `get_velocity_vec() const` | [`0xeaf180`](../../linux/game/Missile/get_velocity_vec.c) 166 |  | [`0x4e3280`](../../windows/game/Missile/get_velocity_vec.c) 102 |
| `missile_collides_world(rglCapsule&, rglVec3 const&, float&)` | [`0xeb18c0`](../../linux/game/Missile/missile_collides_world.c) 2,238 |  | [`0x4e48c0`](../../windows/game/Missile/missile_collides_world.c) 792 |
| `missile_length()` | [`0xeae8e0`](../../linux/game/Missile/missile_length.c) 55 |  |  |
| `start_up()` | [`0xeae920`](../../linux/game/Missile/start_up.c) 2,127 |  | [`0x4e2bf0`](../../windows/game/Missile/start_up.c) 1,675 |
| `stick_and_remove_missile()` | [`0xeb4e30`](../../linux/game/Missile/stick_and_remove_missile.c) 1,833 | [`0x100a18f18`](../../mac/game/Missile/stick_and_remove_missile.c) 1,427 | [`0x4e3650`](../../windows/game/Missile/stick_and_remove_missile.c) 548 |
| `stick_make_invisible()` | [`0xeb0ff0`](../../linux/game/Missile/stick_make_invisible.c) 12 |  | [`0x4e3bf0`](../../windows/game/Missile/stick_make_invisible.c) 12 |
| `stick_to_agent(int const&, int const&, rglVec3 const&)` | [`0xeb21f0`](../../linux/game/Missile/stick_to_agent.c) 5,143 |  | [`0x4e41b0`](../../windows/game/Missile/stick_to_agent.c) 709 |
| `stick_to_mission_object(int const&, rglMatrix_frame const&, rglVec3 const&)` | [`0xeb6b20`](../../linux/game/Missile/stick_to_mission_object.c) 3,626 |  | [`0x4e3c00`](../../windows/game/Missile/stick_to_mission_object.c) 916 |
| `stick_to_shield(int const&)` | [`0xeb3630`](../../linux/game/Missile/stick_to_shield.c) 6,100 |  | [`0x4e4480`](../../windows/game/Missile/stick_to_shield.c) 1,085 |
| `stick_to_static(rglVec3 const&)` | [`0xeb1000`](../../linux/game/Missile/stick_to_static.c) 2,220 | [`0x100a168e8`](../../mac/game/Missile/stick_to_static.c) 622 | [`0x4e3fa0`](../../windows/game/Missile/stick_to_static.c) 519 |
| `tick(float)` | [`0xeb55a0`](../../linux/game/Missile/tick.c) 5,397 | [`0x100a177ac`](../../mac/game/Missile/tick.c) 5,450 | [`0x4e4be0`](../../windows/game/Missile/tick.c) 2,908 |
| `update_entity_frame()` | [`0xeaf670`](../../linux/game/Missile/update_entity_frame.c) 6,427 | [`0x100a16b56`](../../mac/game/Missile/update_entity_frame.c) 1,272 | [`0x4e3890`](../../windows/game/Missile/update_entity_frame.c) 858 |
| `~Missile()` | [`0x1002d00`](../../linux/game/Missile/destroy_Missile.c) 2 | [`0x100a377b8`](../../mac/game/Missile/destroy_Missile.c) 6 ? |  |
| `~Missile()` | [`0x1002d10`](../../linux/game/Missile/destroy_Missile.2.c) 5 | [`0x100a377be`](../../mac/game/Missile/destroy_Missile.2.c) 10 ? | [`0x501d50`](../../windows/game/Missile/destroy_Missile.c) 97 ? |
