// hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator>::getKey(Dummy*) const  Linux 0x138a110

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations,
   hkContainerHeapAllocator>::getKey(Dummy*) const */

undefined8 __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>::
getKey(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>
       *this,Dummy *param_1)

{
  return *(undefined8 *)((long)(int)param_1 * 0x10 + *(long *)this);
}

