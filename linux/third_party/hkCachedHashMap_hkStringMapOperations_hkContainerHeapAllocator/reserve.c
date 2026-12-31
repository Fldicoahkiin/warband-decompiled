// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::reserve(int)  Linux 0x11024b0

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::reserve(int) */

void __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::reserve
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,int param_1)

{
  int iVar1;
  
  iVar1 = 8;
  if (8 < param_1 * 2) {
    do {
      iVar1 = iVar1 * 2;
    } while (iVar1 < param_1 * 2);
  }
  if (*(int *)(this + 0xc) + 1 < iVar1) {
    resizeTable(this,iVar1);
    return;
  }
  return;
}

