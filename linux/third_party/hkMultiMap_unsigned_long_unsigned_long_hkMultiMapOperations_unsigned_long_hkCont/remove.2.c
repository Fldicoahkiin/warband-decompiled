// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::remove(unsigned long)  Linux 0x1389960

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::remove(unsigned long) */

undefined8 __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::remove(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
         *this,ulong param_1)

{
  Dummy *pDVar1;
  
  pDVar1 = (Dummy *)findKey(this,param_1);
  if (*(int *)(this + 0xc) < (int)pDVar1) {
    return 1;
  }
  remove(this,pDVar1);
  return 0;
}

