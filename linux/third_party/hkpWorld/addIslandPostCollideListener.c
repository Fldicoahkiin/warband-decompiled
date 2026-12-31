// hkpWorld::addIslandPostCollideListener(hkpIslandPostCollideListener*)  Linux 0x12677a0

/* hkpWorld::addIslandPostCollideListener(hkpIslandPostCollideListener*) */

void __thiscall
hkpWorld::addIslandPostCollideListener(hkpWorld *this,hkpIslandPostCollideListener *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x240);
  if (uVar1 == (*(uint *)(this + 0x244) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x238,8);
    uVar1 = *(uint *)(this + 0x240);
  }
  *(hkpIslandPostCollideListener **)(*(long *)(this + 0x238) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x240) = *(int *)(this + 0x240) + 1;
  return;
}

