// hkpWorld::addWorldDeletionListener(hkpWorldDeletionListener*)  Linux 0x1267a40

/* hkpWorld::addWorldDeletionListener(hkpWorldDeletionListener*) */

void __thiscall hkpWorld::addWorldDeletionListener(hkpWorld *this,hkpWorldDeletionListener *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1e0);
  if (uVar1 == (*(uint *)(this + 0x1e4) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x1d8,8);
    uVar1 = *(uint *)(this + 0x1e0);
  }
  *(hkpWorldDeletionListener **)(*(long *)(this + 0x1d8) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x1e0) = *(int *)(this + 0x1e0) + 1;
  return;
}

