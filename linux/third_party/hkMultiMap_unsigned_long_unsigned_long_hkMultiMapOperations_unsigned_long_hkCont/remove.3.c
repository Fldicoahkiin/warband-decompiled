// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::remove(unsigned long, unsigned long)  Linux 0x13899a0

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::remove(unsigned long, unsigned long) */

undefined8 __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::remove(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
         *this,ulong param_1,ulong param_2)

{
  Dummy *pDVar1;
  
  pDVar1 = (Dummy *)findKeyWithValue(this,param_1,param_2);
  if (*(int *)(this + 0xc) < (int)pDVar1) {
    return 1;
  }
  remove(this,pDVar1);
  return 0;
}

