# Functions of `rglPhysicsManager`

**English** · [简体中文](rglPhysicsManager.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

34 functions, of which 11 were found on macOS and 27 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_constraint(hkpConstraintInstance*)` | [`0xe5da10`](../../linux/engine/rglPhysicsManager/add_constraint.c) 303 |  | [`0x4282c0`](../../windows/engine/rglPhysicsManager/add_constraint.c) 95 ? |
| `add_entity(hkpEntity*, rglBody_part*)` | [`0xe5d620`](../../linux/engine/rglPhysicsManager/add_entity.c) 318 | [`0x100a6ac70`](../../mac/engine/rglPhysicsManager/add_entity.c) 442 | [`0x4281e0`](../../windows/engine/rglPhysicsManager/add_entity.c) 122 |
| `add_phantom(hkpPhantom*)` | [`0xe5d820`](../../linux/engine/rglPhysicsManager/add_phantom.c) 303 |  | [`0x428260`](../../windows/engine/rglPhysicsManager/add_phantom.c) 95 |
| `check_ragdoll(int)` | [`0xe5cfe0`](../../linux/engine/rglPhysicsManager/check_ragdoll.c) 256 |  | [`0x426720`](../../windows/engine/rglPhysicsManager/check_ragdoll.c) 258 |
| `check_world_frozen(int)` | [`0xe5cb90`](../../linux/engine/rglPhysicsManager/check_world_frozen.c) 137 |  | [`0x426640`](../../windows/engine/rglPhysicsManager/check_world_frozen.c) 125 |
| `create_body_with_capsule(int, float const&, float const&, float const&, rglMatrix_frame&, rglMatrix_frame&, bool)` | [`0xe5e140`](../../linux/engine/rglPhysicsManager/create_body_with_capsule.c) 1,836 |  | [`0x429270`](../../windows/engine/rglPhysicsManager/create_body_with_capsule.c) 852 |
| `create_new_world()` | [`0xe5de50`](../../linux/engine/rglPhysicsManager/create_new_world.c) 698 | [`0x100a6a20e`](../../mac/engine/rglPhysicsManager/create_new_world.c) 128 |  |
| `create_physics_world(rglVec3 const&, rglVec3 const&, float const&)` | [`0xe5c7c0`](../../linux/engine/rglPhysicsManager/create_physics_world.c) 858 |  | [`0x429000`](../../windows/engine/rglPhysicsManager/create_physics_world.c) 621 |
| `create_tree_collision()` | [`0xe5d0f0`](../../linux/engine/rglPhysicsManager/create_tree_collision.c) 9 |  |  |
| `create_tree_collision_end()` | [`0xe5d100`](../../linux/engine/rglPhysicsManager/create_tree_collision_end.c) 2 |  |  |
| `end_havok()` | [`0xe5dd70`](../../linux/engine/rglPhysicsManager/end_havok.c) 108 |  | [`0x4298b0`](../../windows/engine/rglPhysicsManager/end_havok.c) 87 |
| `end_physics_world(bool)` | [`0xe5cd50`](../../linux/engine/rglPhysicsManager/end_physics_world.c) 324 | [`0x100a6a320`](../../mac/engine/rglPhysicsManager/end_physics_world.c) 320 | [`0x4295d0`](../../windows/engine/rglPhysicsManager/end_physics_world.c) 407 |
| `end_world(int)` | [`0xe5cc30`](../../linux/engine/rglPhysicsManager/end_world.c) 276 | [`0x100a6a460`](../../mac/engine/rglPhysicsManager/end_world.c) 299 | [`0x427880`](../../windows/engine/rglPhysicsManager/end_world.c) 289 |
| `find_entity_with_data(rglBody_part const*)` | [`0xe5dc90`](../../linux/engine/rglPhysicsManager/find_entity_with_data.c) 41 | [`0x100900b9c`](../../mac/engine/rglPhysicsManager/find_entity_with_data.c) 75 ? | [`0x4276a0`](../../windows/engine/rglPhysicsManager/find_entity_with_data.c) 41 |
| `get_body_shape(rglBody_part*, rglMatrix_frame const&)` | [`0xe60050`](../../linux/engine/rglPhysicsManager/get_body_shape.c) 2,229 | [`0x100a6b784`](../../mac/engine/rglPhysicsManager/get_body_shape.c) 2,137 | [`0x428780`](../../windows/engine/rglPhysicsManager/get_body_shape.c) 2,170 |
| `get_havok_body_shapes(std::vector<hkpShape*, std::allocator<hkpShape*>>*, rglBody_part const*)` | [`0xe5f850`](../../linux/engine/rglPhysicsManager/get_havok_body_shapes.c) 1,358 | [`0x100a6b0f0`](../../mac/engine/rglPhysicsManager/get_havok_body_shapes.c) 1,104 | [`0x428320`](../../windows/engine/rglPhysicsManager/get_havok_body_shapes.c) 1,090 |
| `get_ragdoll_bone_global_frame(hkpRigidBody*)` | [`0xe5d160`](../../linux/engine/rglPhysicsManager/get_ragdoll_bone_global_frame.c) 139 |  | [`0x426850`](../../windows/engine/rglPhysicsManager/get_ragdoll_bone_global_frame.c) 27 |
| `get_ragdoll_bone_local_frame(hkpRigidBody*)` | [`0xe5d110`](../../linux/engine/rglPhysicsManager/get_ragdoll_bone_local_frame.c) 75 |  |  |
| `init()` | [`0xe5d2c0`](../../linux/engine/rglPhysicsManager/init.c) 119 | [`0x100a6ae3e`](../../mac/engine/rglPhysicsManager/init.c) 81 | [`0x429850`](../../windows/engine/rglPhysicsManager/init.c) 92 |
| `ragdoll_add_bone(int, hkpRigidBody*, float const&, rglMatrix_frame const&, float const&, float const&, rglMatrix_frame, rglVec3 const&, float const&, float const&, rglVec3 const&, float const&, float const&, float const&, float const&, int, bool)` | [`0xe5e8d0`](../../linux/engine/rglPhysicsManager/ragdoll_add_bone.c) 3,823 |  | [`0x4279d0`](../../windows/engine/rglPhysicsManager/ragdoll_add_bone.c) 1,668 |
| `ragdoll_initialize(int)` | [`0xe5cea0`](../../linux/engine/rglPhysicsManager/ragdoll_initialize.c) 164 |  | [`0x4271b0`](../../windows/engine/rglPhysicsManager/ragdoll_initialize.c) 93 |
| `ragdoll_initialize_end(int)` | [`0xe5cf80`](../../linux/engine/rglPhysicsManager/ragdoll_initialize_end.c) 89 |  | [`0x4266c0`](../../windows/engine/rglPhysicsManager/ragdoll_initialize_end.c) 85 |
| `remove_constraint(hkpConstraintInstance*)` | [`0xe5db60`](../../linux/engine/rglPhysicsManager/remove_constraint.c) 134 |  |  |
| `remove_entity(hkpEntity*)` | [`0xe5d7f0`](../../linux/engine/rglPhysicsManager/remove_entity.c) 34 |  | [`0x426870`](../../windows/engine/rglPhysicsManager/remove_entity.c) 39 |
| `remove_entity_ref(hkpEntity*)` | [`0xe5d770`](../../linux/engine/rglPhysicsManager/remove_entity_ref.c) 103 |  |  |
| `remove_phantom(hkpPhantom*)` | [`0xe5d970`](../../linux/engine/rglPhysicsManager/remove_phantom.c) 133 | [`0x100a6af7e`](../../mac/engine/rglPhysicsManager/remove_phantom.c) 107 | [`0x4277e0`](../../windows/engine/rglPhysicsManager/remove_phantom.c) 75 |
| `rglPhysicsManager()` | [`0xe5d340`](../../linux/engine/rglPhysicsManager/rglPhysicsManager.c) 237 |  | [`0x429910`](../../windows/engine/rglPhysicsManager/rglPhysicsManager.c) 89 |
| `set_character_position(hkpCharacterProxy*, rglVec3, bool)` | [`0xe5dde0`](../../linux/engine/rglPhysicsManager/set_character_position.c) 109 | [`0x10081f290`](../../mac/engine/rglPhysicsManager/set_character_position.c) 31 | [`0x426940`](../../windows/engine/rglPhysicsManager/set_character_position.c) 53 |
| `set_collidable_filter(hkpCollidable*, rgl_havok_collision_group)` | [`0xe5dc00`](../../linux/engine/rglPhysicsManager/set_collidable_filter.c) 4 |  | [`0x4268a0`](../../windows/engine/rglPhysicsManager/set_collidable_filter.c) 14 ? |
| `set_entity_filter_with_body_flags(hkpEntity*, int)` | [`0xe5dc10`](../../linux/engine/rglPhysicsManager/set_entity_filter_with_body_flags.c) 114 | [`0x100a6afea`](../../mac/engine/rglPhysicsManager/set_entity_filter_with_body_flags.c) 122 | [`0x4268b0`](../../windows/engine/rglPhysicsManager/set_entity_filter_with_body_flags.c) 129 |
| `simulate_physics(float const&, bool const&)` | [`0xe5d4d0`](../../linux/engine/rglPhysicsManager/simulate_physics.c) 333 |  | [`0x427210`](../../windows/engine/rglPhysicsManager/simulate_physics.c) 293 |
| `start_havok()` | [`0xe5dcd0`](../../linux/engine/rglPhysicsManager/start_havok.c) 153 |  | [`0x4276d0`](../../windows/engine/rglPhysicsManager/start_havok.c) 191 |
| `tree_collision_add_face(int, float const*)` | [`0xe5fe30`](../../linux/engine/rglPhysicsManager/tree_collision_add_face.c) 520 |  | [`0x428060`](../../windows/engine/rglPhysicsManager/tree_collision_add_face.c) 376 |
| `~rglPhysicsManager()` | [`0xe5d1f0`](../../linux/engine/rglPhysicsManager/destroy_rglPhysicsManager.c) 191 |  |  |
