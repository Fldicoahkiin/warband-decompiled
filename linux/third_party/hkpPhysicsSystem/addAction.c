// hkpPhysicsSystem::addAction(hkpAction*)  Linux 0x125c590

/* hkpPhysicsSystem::addAction(hkpAction*) */

void __thiscall hkpPhysicsSystem::addAction(hkpPhysicsSystem *this,hkpAction *param_1)

{
  uint uVar1;
  bool bVar2;
  
  if (param_1 != (hkpAction *)0x0) {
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
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x30,8);
      uVar1 = *(uint *)(this + 0x38);
    }
    *(hkpAction **)(*(long *)(this + 0x30) + (long)(int)uVar1 * 8) = param_1;
    *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
  }
  return;
}

