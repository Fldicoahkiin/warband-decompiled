// hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator>::get(unsigned long, unsigned long*) const  Linux 0x138a310

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations,
   hkContainerHeapAllocator>::get(unsigned long, unsigned long*) const */

bool __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>::get
          (hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>
           *this,ulong param_1,ulong *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = findKey(this,param_1);
  iVar1 = *(int *)(this + 0xc);
  if (iVar1 >= iVar2) {
    *param_2 = *(ulong *)((long)iVar2 * 0x10 + *(long *)this + 8);
  }
  return iVar1 < iVar2;
}

