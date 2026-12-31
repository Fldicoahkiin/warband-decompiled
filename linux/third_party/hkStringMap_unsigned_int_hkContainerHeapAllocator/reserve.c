// hkStringMap<unsigned int, hkContainerHeapAllocator>::reserve(int)  Linux 0x12a6a00

/* hkStringMap<unsigned int, hkContainerHeapAllocator>::reserve(int) */

void __thiscall
hkStringMap<unsigned_int,hkContainerHeapAllocator>::reserve
          (hkStringMap<unsigned_int,hkContainerHeapAllocator> *this,int param_1)

{
  int iVar1;
  
  iVar1 = 8;
  if (8 < param_1 * 2) {
    do {
      iVar1 = iVar1 * 2;
    } while (iVar1 < param_1 * 2);
  }
  if (*(int *)(this + 0xc) + 1 < iVar1) {
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::resizeTable
              ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)this,iVar1);
    return;
  }
  return;
}

