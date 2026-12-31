// hkpWorld::addActionListener(hkpActionListener*)  Linux 0x12670a0

/* hkpWorld::addActionListener(hkpActionListener*) */

void __thiscall hkpWorld::addActionListener(hkpWorld *this,hkpActionListener *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1a0);
  if (uVar1 == (*(uint *)(this + 0x1a4) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x198,8);
    uVar1 = *(uint *)(this + 0x1a0);
  }
  *(hkpActionListener **)(*(long *)(this + 0x198) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x1a0) = *(int *)(this + 0x1a0) + 1;
  return;
}

