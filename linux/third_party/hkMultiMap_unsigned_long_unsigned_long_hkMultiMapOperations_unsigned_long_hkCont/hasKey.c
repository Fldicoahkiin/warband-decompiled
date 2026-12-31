// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::hasKey(unsigned long) const  Linux 0x1389740

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::hasKey(unsigned long) const */

bool __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::hasKey(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
         *this,ulong param_1)

{
  int iVar1;
  
  iVar1 = findKey(this,param_1);
  return iVar1 <= *(int *)(this + 0xc);
}

