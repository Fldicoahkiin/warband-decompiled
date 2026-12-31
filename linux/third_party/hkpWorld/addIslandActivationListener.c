// hkpWorld::addIslandActivationListener(hkpIslandActivationListener*)  Linux 0x1267420

/* hkpWorld::addIslandActivationListener(hkpIslandActivationListener*) */

void __thiscall
hkpWorld::addIslandActivationListener(hkpWorld *this,hkpIslandActivationListener *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1f0);
  if (uVar1 == (*(uint *)(this + 500) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x1e8,8);
    uVar1 = *(uint *)(this + 0x1f0);
  }
  *(hkpIslandActivationListener **)(*(long *)(this + 0x1e8) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x1f0) = *(int *)(this + 0x1f0) + 1;
  return;
}

