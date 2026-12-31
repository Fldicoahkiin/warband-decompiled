// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::getWithDefault(unsigned long, unsigned long) const  Linux 0x11020e0

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::getWithDefault(unsigned long,
   unsigned long) const */

ulong __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,ulong param_1,
          ulong param_2)

{
  ulong local_10 [2];
  
  local_10[0] = param_2;
  get(this,param_1,local_10);
  return local_10[0];
}

