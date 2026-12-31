// hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::clear  macOS 0x100807eb0

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::clear() */

void __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::clear
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this)

{
  int iVar1;
  long lVar2;
  
  if (-1 < *(int *)(this + 0xc)) {
    iVar1 = -1;
    lVar2 = 0;
    do {
      *(undefined8 *)(*(long *)this + lVar2) = 0xffffffffffffffff;
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 0x18;
    } while (iVar1 < *(int *)(this + 0xc));
  }
  *(undefined4 *)(this + 8) = 0;
  return;
}

