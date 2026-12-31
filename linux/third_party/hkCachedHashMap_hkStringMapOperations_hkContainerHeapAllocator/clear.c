// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::clear()  Linux 0x1102390

/* hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::clear() */

void __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::clear
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = 0;
  iVar1 = 0;
  if (-1 < *(int *)(this + 0xc)) {
    do {
      iVar1 = iVar1 + 1;
      *(undefined8 *)(*(long *)this + lVar2) = 0xffffffffffffffff;
      lVar2 = lVar2 + 0x18;
    } while (iVar1 <= *(int *)(this + 0xc));
  }
  *(undefined4 *)(this + 8) = 0;
  return;
}

