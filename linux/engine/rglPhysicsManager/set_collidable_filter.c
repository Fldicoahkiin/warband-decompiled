// rglPhysicsManager::set_collidable_filter(hkpCollidable*, rgl_havok_collision_group)  Linux 0xe5dc00

/* rglPhysicsManager::set_collidable_filter(hkpCollidable*, rgl_havok_collision_group) */

void __thiscall
rglPhysicsManager::set_collidable_filter(undefined8 param_1_00,long param_1,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  return;
}

