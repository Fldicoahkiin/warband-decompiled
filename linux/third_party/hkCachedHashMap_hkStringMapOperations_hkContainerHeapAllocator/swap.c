// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::swap(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>&)  Linux 0x11023c0

/* hkCachedHashMap<hkStringMapOperations,
   hkContainerHeapAllocator>::swap(hkCachedHashMap<hkStringMapOperations,
   hkContainerHeapAllocator>&) */

void __thiscall
hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::swap
          (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this,
          hkCachedHashMap *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = *(undefined8 *)this;
  uVar1 = *(undefined4 *)(this + 8);
  uVar2 = *(undefined4 *)(this + 0xc);
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined8 *)param_1 = uVar3;
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  return;
}

