// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::isPower2(unsigned int)  Linux 0x1389ec0

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::isPower2(unsigned int) */

undefined4
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::isPower2(uint param_1)

{
  return CONCAT31((int3)(param_1 - 1 >> 8),(param_1 - 1 & param_1) == 0);
}

