// hkpGravityGun::takeObject(hkpRigidBody*)  Linux 0x1325bb0

/* hkpGravityGun::takeObject(hkpRigidBody*) */

void __thiscall hkpGravityGun::takeObject(hkpGravityGun *this,hkpRigidBody *param_1)

{
  uint uVar1;
  bool bVar2;
  
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar2 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar2) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar2);
  }
  uVar1 = *(uint *)(this + 0x38);
  if (uVar1 == (*(uint *)(this + 0x3c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x30,8)
    ;
    uVar1 = *(uint *)(this + 0x38);
  }
  *(hkpRigidBody **)(*(long *)(this + 0x30) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
  hkpRigidBody::setMassInv(param_1,*(float *)(param_1 + 0x22c) * 100.0);
  return;
}

