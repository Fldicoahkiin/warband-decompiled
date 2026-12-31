// hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator>::hasKey(unsigned long) const  Linux 0x138a2a0

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations,
   hkContainerHeapAllocator>::hasKey(unsigned long) const */

bool __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>::
hasKey(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>
       *this,ulong param_1)

{
  int iVar1;
  
  iVar1 = findKey(this,param_1);
  return iVar1 <= *(int *)(this + 0xc);
}

