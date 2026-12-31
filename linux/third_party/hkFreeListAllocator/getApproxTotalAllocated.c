// hkFreeListAllocator::getApproxTotalAllocated() const  Linux 0x1109b20

/* hkFreeListAllocator::getApproxTotalAllocated() const */

long __thiscall hkFreeListAllocator::getApproxTotalAllocated(hkFreeListAllocator *this)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = *(long **)(this + 0x58);
  lVar3 = 0;
  if (plVar1 != (long *)0x0) {
    lVar2 = *(long *)(this + 0x40);
    lVar3 = (**(code **)(*plVar1 + 0x40))(plVar1);
    lVar3 = lVar3 - lVar2;
  }
  return lVar3;
}

