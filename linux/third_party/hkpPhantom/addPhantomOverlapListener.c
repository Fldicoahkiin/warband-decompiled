// hkpPhantom::addPhantomOverlapListener(hkpPhantomOverlapListener*)  Linux 0x1293a20

/* hkpPhantom::addPhantomOverlapListener(hkpPhantomOverlapListener*) */

void __thiscall
hkpPhantom::addPhantomOverlapListener(hkpPhantom *this,hkpPhantomOverlapListener *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xd0);
  if (uVar1 == (*(uint *)(this + 0xd4) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 200,8);
    uVar1 = *(uint *)(this + 0xd0);
  }
  *(hkpPhantomOverlapListener **)(*(long *)(this + 200) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0xd0) = *(int *)(this + 0xd0) + 1;
  return;
}

