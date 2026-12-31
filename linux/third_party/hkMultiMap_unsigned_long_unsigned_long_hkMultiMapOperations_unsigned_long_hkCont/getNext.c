// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::getNext(Dummy*) const  Linux 0x13895d0

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::getNext(Dummy*) const */

long __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::getNext(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
          *this,Dummy *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  
  iVar4 = (int)param_1 + 1;
  if (iVar4 <= *(int *)(this + 0xc)) {
    lVar2 = (long)iVar4;
    if (*(long *)(*(long *)this + lVar2 * 0x10) != -1) {
      return lVar2;
    }
    plVar3 = (long *)(*(long *)this + (lVar2 + 1) * 0x10);
    lVar2 = lVar2 + 1;
    while (iVar4 = iVar4 + 1, iVar4 <= *(int *)(this + 0xc)) {
      lVar1 = *plVar3;
      plVar3 = plVar3 + 2;
      if (lVar1 != -1) {
        return lVar2;
      }
      lVar2 = lVar2 + 1;
    }
  }
  return (long)iVar4;
}

