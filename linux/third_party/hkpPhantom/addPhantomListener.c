// hkpPhantom::addPhantomListener(hkpPhantomListener*)  Linux 0x1293900

/* hkpPhantom::addPhantomListener(hkpPhantomListener*) */

void __thiscall hkpPhantom::addPhantomListener(hkpPhantom *this,hkpPhantomListener *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xe0);
  if (uVar1 == (*(uint *)(this + 0xe4) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xd8,8)
    ;
    uVar1 = *(uint *)(this + 0xe0);
  }
  *(hkpPhantomListener **)(*(long *)(this + 0xd8) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0xe0) = *(int *)(this + 0xe0) + 1;
  return;
}

