// hkpVehicleInstance::setChassis(hkpRigidBody*)  Linux 0x133a870

/* hkpVehicleInstance::setChassis(hkpRigidBody*) */

void __thiscall hkpVehicleInstance::setChassis(hkpVehicleInstance *this,hkpRigidBody *param_1)

{
  uint uVar1;
  hkpEntity *phVar2;
  bool bVar3;
  
  phVar2 = *(hkpEntity **)(this + 0x30);
  if (phVar2 != (hkpEntity *)0x0) {
    if (*(hkpWorld **)(this + 0x10) != (hkpWorld *)0x0) {
      hkpWorld::detachActionFromEntity(*(hkpWorld **)(this + 0x10),(hkpAction *)this,phVar2);
      phVar2 = *(hkpEntity **)(this + 0x30);
    }
    if (*(short *)(phVar2 + 10) != 0) {
      do {
        uVar1 = *(uint *)(phVar2 + 8);
        LOCK();
        bVar3 = uVar1 == *(uint *)(phVar2 + 8);
        if (bVar3) {
          *(uint *)(phVar2 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar3);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*(long *)phVar2 + 0x20))(phVar2);
      }
    }
  }
  *(hkpRigidBody **)(this + 0x30) = param_1;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar3 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar3) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
  }
  if (*(hkpWorld **)(this + 0x10) == (hkpWorld *)0x0) {
    return;
  }
  hkpWorld::attachActionToEntity
            (*(hkpWorld **)(this + 0x10),(hkpAction *)this,*(hkpEntity **)(this + 0x30));
  return;
}

