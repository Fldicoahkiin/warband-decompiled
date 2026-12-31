// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::getValue(Dummy*) const  Linux 0x13895b0

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::getValue(Dummy*) const */

undefined8 __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::getValue(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
           *this,Dummy *param_1)

{
  return *(undefined8 *)((long)(int)param_1 * 0x10 + *(long *)this + 8);
}

