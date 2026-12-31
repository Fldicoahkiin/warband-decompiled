// hkpCollisionFilterList::addCollisionFilter(hkpCollisionFilter*)  Linux 0x122a7f0

/* hkpCollisionFilterList::addCollisionFilter(hkpCollisionFilter*) */

void __thiscall
hkpCollisionFilterList::addCollisionFilter(hkpCollisionFilterList *this,hkpCollisionFilter *param_1)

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
  uVar1 = *(uint *)(this + 0x50);
  if (uVar1 == (*(uint *)(this + 0x54) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x48,8)
    ;
    uVar1 = *(uint *)(this + 0x50);
  }
  *(hkpCollisionFilter **)(*(long *)(this + 0x48) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
  return;
}

