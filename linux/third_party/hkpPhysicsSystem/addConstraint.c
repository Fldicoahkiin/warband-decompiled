// hkpPhysicsSystem::addConstraint(hkpConstraintInstance*)  Linux 0x125c510

/* hkpPhysicsSystem::addConstraint(hkpConstraintInstance*) */

void __thiscall
hkpPhysicsSystem::addConstraint(hkpPhysicsSystem *this,hkpConstraintInstance *param_1)

{
  uint uVar1;
  bool bVar2;
  
  if (param_1 != (hkpConstraintInstance *)0x0) {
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
    uVar1 = *(uint *)(this + 0x28);
    if (uVar1 == (*(uint *)(this + 0x2c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,8);
      uVar1 = *(uint *)(this + 0x28);
    }
    *(hkpConstraintInstance **)(*(long *)(this + 0x20) + (long)(int)uVar1 * 8) = param_1;
    *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
  }
  return;
}

