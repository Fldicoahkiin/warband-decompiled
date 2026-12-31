// FUN_0134cb60  Linux 0x134cb60

ulong FUN_0134cb60(long param_1,char *param_2)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this;
  ulong uVar1;
  
  uVar1 = 0;
  if (param_2 != (char *)0x0) {
    this = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
           (*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x10) + 0x20) + 0x10) + 0x10) + 0x78);
    uVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (this,(ulong)param_2,0);
    if (uVar1 == 0) {
      uVar1 = hkString::strDup(param_2);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(this,uVar1,uVar1);
    }
  }
  return uVar1;
}

