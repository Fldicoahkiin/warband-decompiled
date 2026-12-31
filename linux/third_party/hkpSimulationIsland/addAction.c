// hkpSimulationIsland::addAction(hkpAction*)  Linux 0x1299570

/* hkpSimulationIsland::addAction(hkpAction*) */

void __thiscall hkpSimulationIsland::addAction(hkpSimulationIsland *this,hkpAction *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x50);
  if (uVar1 == (*(uint *)(this + 0x54) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x48,8)
    ;
    uVar1 = *(uint *)(this + 0x50);
  }
  *(hkpAction **)(*(long *)(this + 0x48) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
  *(hkpSimulationIsland **)(param_1 + 0x18) = this;
  return;
}

