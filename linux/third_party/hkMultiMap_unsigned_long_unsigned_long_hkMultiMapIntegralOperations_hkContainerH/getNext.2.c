// hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator>::getNext(Dummy*, unsigned long) const  Linux 0x138a1a0

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations,
   hkContainerHeapAllocator>::getNext(Dummy*, unsigned long) const */

long __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>::
getNext(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>
        *this,Dummy *param_1,ulong param_2)

{
  ulong uVar1;
  int iVar2;
  
  iVar2 = (int)param_1 + 1;
  while( true ) {
    while (*(int *)(this + 0xc) < iVar2) {
      iVar2 = 0;
    }
    uVar1 = *(ulong *)(*(long *)this + (long)iVar2 * 0x10);
    if (uVar1 == 0xffffffffffffffff) break;
    if (uVar1 == param_2) {
      return (long)iVar2;
    }
    iVar2 = iVar2 + 1;
  }
  return (long)(*(int *)(this + 0xc) + 1);
}

