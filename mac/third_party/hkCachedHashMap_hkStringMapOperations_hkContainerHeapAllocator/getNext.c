// hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext  macOS 0x100807790

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::getNext(Dummy*) const */

long __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,Dummy *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  iVar2 = (int)param_1;
  iVar3 = iVar2 + -1;
  lVar4 = (long)iVar2 << 0x20;
  lVar1 = (long)iVar2 * 0x18;
  do {
    lVar4 = lVar4 + 0x100000000;
    lVar1 = lVar1 + 0x18;
    iVar3 = iVar3 + 1;
    if (*(int *)(this + 0xc) <= iVar3) break;
  } while (*(long *)(*(long *)this + lVar1) == -1);
  return lVar4 >> 0x20;
}

