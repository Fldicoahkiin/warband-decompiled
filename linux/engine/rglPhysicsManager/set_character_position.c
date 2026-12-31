// rglPhysicsManager::set_character_position(hkpCharacterProxy*, rglVec3, bool)  Linux 0xe5dde0

/* rglPhysicsManager::set_character_position(hkpCharacterProxy*, rglVec3, bool) */

void __thiscall
rglPhysicsManager::set_character_position
          (undefined8 param_1_00,undefined4 param_2,undefined8 param_3,hkpCharacterProxy *param_1)

{
  long in_FS_OFFSET;
  undefined8 local_28;
  undefined8 uStack_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  uStack_20 = CONCAT44(0x3f800000,param_2);
  local_28 = param_1_00;
  hkpCharacterProxy::setPosition(param_1,(hkVector4f *)&local_28);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

