// hkpWorld::addWorldPostCollideListener(hkpWorldPostCollideListener*)  Linux 0x1267500

/* hkpWorld::addWorldPostCollideListener(hkpWorldPostCollideListener*) */

void __thiscall
hkpWorld::addWorldPostCollideListener(hkpWorld *this,hkpWorldPostCollideListener *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x220);
  if (uVar1 == (*(uint *)(this + 0x224) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x218,8);
    uVar1 = *(uint *)(this + 0x220);
  }
  *(hkpWorldPostCollideListener **)(*(long *)(this + 0x218) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x220) = *(int *)(this + 0x220) + 1;
  return;
}

