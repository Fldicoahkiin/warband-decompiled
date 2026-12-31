// rglPhysicsManager::set_entity_filter_with_body_flags(hkpEntity*, int)  Linux 0xe5dc10

/* rglPhysicsManager::set_entity_filter_with_body_flags(hkpEntity*, int) */

void __thiscall
rglPhysicsManager::set_entity_filter_with_body_flags
          (rglPhysicsManager *this,hkpEntity *param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  
  uVar1 = rgl_physics_manager._48_8_;
  iVar2 = 10;
  if (((((param_2 & 0x8002U) == 0) && (iVar2 = 7, (param_2 & 0x100U) == 0)) &&
      (iVar2 = 0x11, (param_2 & 0x1000000U) == 0)) &&
     (((iVar2 = 0x10, (param_2 & 0x200000U) == 0 && (iVar2 = 6, (param_2 & 0x10000U) == 0)) &&
      (iVar2 = 0xf, (param_2 & 0x100000U) == 0)))) {
    iVar2 = (-(uint)((param_2 & 0x20000U) == 0) & 0xfffffff7) + 0xd;
  }
  *(int *)(param_1 + 0x4c) = iVar2;
  hkpWorld::updateCollisionFilterOnEntity((hkpWorld *)uVar1,param_1,0,1);
  return;
}

