// hkStringMap<unsigned int, hkContainerHeapAllocator>::merge(hkStringMap<unsigned int, hkContainerHeapAllocator> const&)  Linux 0x12a69e0

/* hkStringMap<unsigned int, hkContainerHeapAllocator>::merge(hkStringMap<unsigned int,
   hkContainerHeapAllocator> const&) */

void __thiscall
hkStringMap<unsigned_int,hkContainerHeapAllocator>::merge
          (hkStringMap<unsigned_int,hkContainerHeapAllocator> *this,hkStringMap *param_1)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = 0;
  iVar3 = 0;
  iVar1 = *(int *)(param_1 + 0xc);
  if (-1 < iVar1) {
    do {
      plVar2 = (long *)(*(long *)param_1 + lVar4);
      if (*plVar2 != -1) {
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                  ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)this,plVar2[1]
                   ,plVar2[2]);
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 0x18;
    } while (iVar3 <= iVar1);
  }
  return;
}

