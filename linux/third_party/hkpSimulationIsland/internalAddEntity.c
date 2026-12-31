// hkpSimulationIsland::internalAddEntity(hkpEntity*)  Linux 0x12994a0

/* hkpSimulationIsland::internalAddEntity(hkpEntity*) */

void __thiscall hkpSimulationIsland::internalAddEntity(hkpSimulationIsland *this,hkpEntity *param_1)

{
  uint uVar1;
  
  *(hkpSimulationIsland **)(param_1 + 0x128) = this;
  *(short *)(param_1 + 0xf4) = (short)*(undefined4 *)(this + 0x68);
  uVar1 = *(uint *)(this + 0x68);
  if (uVar1 == (*(uint *)(this + 0x6c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x60,8)
    ;
    uVar1 = *(uint *)(this + 0x68);
  }
  *(hkpEntity **)(*(long *)(this + 0x60) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x68) = *(int *)(this + 0x68) + 1;
  return;
}

