// hkpWorld::addContactListener(hkpContactListener*)  Linux 0x1267960

/* hkpWorld::addContactListener(hkpContactListener*) */

void __thiscall hkpWorld::addContactListener(hkpWorld *this,hkpContactListener *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x250);
  if (uVar1 == (*(uint *)(this + 0x254) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x248,8);
    uVar1 = *(uint *)(this + 0x250);
  }
  *(hkpContactListener **)(*(long *)(this + 0x248) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x250) = *(int *)(this + 0x250) + 1;
  return;
}

