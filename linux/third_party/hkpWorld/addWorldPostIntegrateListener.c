// hkpWorld::addWorldPostIntegrateListener(hkpWorldPostIntegrateListener*)  Linux 0x12676c0

/* hkpWorld::addWorldPostIntegrateListener(hkpWorldPostIntegrateListener*) */

void __thiscall
hkpWorld::addWorldPostIntegrateListener(hkpWorld *this,hkpWorldPostIntegrateListener *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x210);
  if (uVar1 == (*(uint *)(this + 0x214) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x208,8);
    uVar1 = *(uint *)(this + 0x210);
  }
  *(hkpWorldPostIntegrateListener **)(*(long *)(this + 0x208) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x210) = *(int *)(this + 0x210) + 1;
  return;
}

