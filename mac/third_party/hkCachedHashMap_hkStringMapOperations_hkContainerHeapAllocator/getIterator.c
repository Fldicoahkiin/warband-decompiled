// hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator  macOS 0x100807730

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::getIterator() const */

long __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  
  iVar3 = 0;
  if (-1 < *(int *)(this + 0xc)) {
    plVar4 = *(long **)this;
    iVar2 = 0;
    do {
      iVar3 = iVar2;
      if (*plVar4 != -1) break;
      iVar3 = iVar2 + 1;
      plVar4 = plVar4 + 3;
      bVar1 = iVar2 < *(int *)(this + 0xc);
      iVar2 = iVar3;
    } while (bVar1);
  }
  return (long)iVar3;
}

