// hkpWorld::addWorldPostSimulationListener(hkpWorldPostSimulationListener*)  Linux 0x12675e0

/* hkpWorld::addWorldPostSimulationListener(hkpWorldPostSimulationListener*) */

void __thiscall
hkpWorld::addWorldPostSimulationListener(hkpWorld *this,hkpWorldPostSimulationListener *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x200);
  if (uVar1 == (*(uint *)(this + 0x204) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x1f8,8);
    uVar1 = *(uint *)(this + 0x200);
  }
  *(hkpWorldPostSimulationListener **)(*(long *)(this + 0x1f8) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x200) = *(int *)(this + 0x200) + 1;
  return;
}

