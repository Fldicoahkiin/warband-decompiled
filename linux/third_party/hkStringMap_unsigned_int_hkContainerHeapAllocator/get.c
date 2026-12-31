// hkStringMap<unsigned int, hkContainerHeapAllocator>::get(char const*, unsigned int*) const  Linux 0x12a68b0

/* hkStringMap<unsigned int, hkContainerHeapAllocator>::get(char const*, unsigned int*) const */

bool __thiscall
hkStringMap<unsigned_int,hkContainerHeapAllocator>::get
          (hkStringMap<unsigned_int,hkContainerHeapAllocator> *this,char *param_1,uint *param_2)

{
  int iVar1;
  uint local_18 [4];
  
  iVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get
                    ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)this,
                     (ulong)param_1,(ulong *)local_18);
  if (iVar1 == 0) {
    *param_2 = local_18[0];
  }
  return iVar1 != 0;
}

