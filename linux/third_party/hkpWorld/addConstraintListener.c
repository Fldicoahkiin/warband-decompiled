// hkpWorld::addConstraintListener(hkpConstraintListener*)  Linux 0x1267180

/* hkpWorld::addConstraintListener(hkpConstraintListener*) */

void __thiscall hkpWorld::addConstraintListener(hkpWorld *this,hkpConstraintListener *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1d0);
  if (uVar1 == (*(uint *)(this + 0x1d4) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x1c8,8);
    uVar1 = *(uint *)(this + 0x1d0);
  }
  *(hkpConstraintListener **)(*(long *)(this + 0x1c8) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x1d0) = *(int *)(this + 0x1d0) + 1;
  return;
}

