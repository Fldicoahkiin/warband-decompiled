// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::getIterator() const  Linux 0x1101e40

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::getIterator() const */

long __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  if ((*(int *)(this + 0xc) < 0) || (plVar3 = *(long **)this, *plVar3 != -1)) {
    lVar2 = 0;
  }
  else {
    lVar2 = 1;
    while( true ) {
      if (*(int *)(this + 0xc) < (int)lVar2) {
        return (long)(int)lVar2;
      }
      plVar1 = plVar3 + 3;
      plVar3 = plVar3 + 3;
      if (*plVar1 != -1) break;
      lVar2 = lVar2 + 1;
    }
  }
  return lVar2;
}

