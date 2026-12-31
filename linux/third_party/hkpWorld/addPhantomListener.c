// hkpWorld::addPhantomListener(hkpPhantomListener*)  Linux 0x1267340

/* hkpWorld::addPhantomListener(hkpPhantomListener*) */

void __thiscall hkpWorld::addPhantomListener(hkpWorld *this,hkpPhantomListener *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1c0);
  if (uVar1 == (*(uint *)(this + 0x1c4) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x1b8,8);
    uVar1 = *(uint *)(this + 0x1c0);
  }
  *(hkpPhantomListener **)(*(long *)(this + 0x1b8) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x1c0) = *(int *)(this + 0x1c0) + 1;
  return;
}

