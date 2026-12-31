// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::setValue(Dummy*, unsigned long)  Linux 0x13895c0

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::setValue(Dummy*, unsigned long) */

void __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::setValue(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
           *this,Dummy *param_1,ulong param_2)

{
  *(ulong *)((long)(int)param_1 * 0x10 + *(long *)this + 8) = param_2;
  return;
}

