// hkpWorld::addEntityListener(hkpEntityListener*)  Linux 0x1267260

/* hkpWorld::addEntityListener(hkpEntityListener*) */

void __thiscall hkpWorld::addEntityListener(hkpWorld *this,hkpEntityListener *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1b0);
  if (uVar1 == (*(uint *)(this + 0x1b4) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x1a8,8);
    uVar1 = *(uint *)(this + 0x1b0);
  }
  *(hkpEntityListener **)(*(long *)(this + 0x1a8) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x1b0) = *(int *)(this + 0x1b0) + 1;
  return;
}

