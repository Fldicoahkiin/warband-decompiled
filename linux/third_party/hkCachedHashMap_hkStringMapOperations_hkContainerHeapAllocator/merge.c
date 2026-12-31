// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::merge(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator> const&)  Linux 0x1102720

/* hkCachedHashMap<hkStringMapOperations,
   hkContainerHeapAllocator>::merge(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>
   const&) */

void __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::merge
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,
          hkCachedHashMap *param_1)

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
        insert(this,plVar2[1],plVar2[2]);
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 0x18;
    } while (iVar3 <= iVar1);
  }
  return;
}

