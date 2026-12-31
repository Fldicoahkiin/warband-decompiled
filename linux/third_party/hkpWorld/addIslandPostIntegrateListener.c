// hkpWorld::addIslandPostIntegrateListener(hkpIslandPostIntegrateListener*)  Linux 0x1267880

/* hkpWorld::addIslandPostIntegrateListener(hkpIslandPostIntegrateListener*) */

void __thiscall
hkpWorld::addIslandPostIntegrateListener(hkpWorld *this,hkpIslandPostIntegrateListener *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x230);
  if (uVar1 == (*(uint *)(this + 0x234) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x228,8);
    uVar1 = *(uint *)(this + 0x230);
  }
  *(hkpIslandPostIntegrateListener **)(*(long *)(this + 0x228) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x230) = *(int *)(this + 0x230) + 1;
  return;
}

