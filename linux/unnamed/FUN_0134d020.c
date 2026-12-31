// FUN_0134d020  Linux 0x134d020

long * FUN_0134d020(long *param_1,long param_2,char *param_3)

{
  uint uVar1;
  long *plVar2;
  hkReferencedObject *this;
  ulong uVar3;
  undefined8 *in_FS_OFFSET;
  bool bVar4;
  
  *param_1 = 0;
  hkReferencedObject::addReference((hkReferencedObject *)&DAT_0488e9b0);
  plVar2 = (long *)*param_1;
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar4 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar4) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *param_1 = (long)&DAT_0488e9b0;
  if (param_3 != (char *)0x0) {
    this = (hkReferencedObject *)
           hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                     ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                      (param_2 + 0x90),(ulong)param_3,0);
    if (this == (hkReferencedObject *)0x0) {
      uVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                        ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                         (param_2 + 0x78),(ulong)param_3,0);
      if (uVar3 == 0) {
        uVar3 = hkString::strDup(param_3);
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                  ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                   (param_2 + 0x78),uVar3,uVar3);
      }
      this = (hkReferencedObject *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x18);
      *(undefined4 *)(this + 8) = 0xffff0001;
      *(ulong *)(this + 0x10) = uVar3;
      *(undefined ***)this = &PTR_FUN_019d7eb0;
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(param_2 + 0x90)
                 ,uVar3,(ulong)this);
    }
    hkReferencedObject::addReference(this);
    plVar2 = (long *)*param_1;
    if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        LOCK();
        bVar4 = uVar1 == *(uint *)(plVar2 + 1);
        if (bVar4) {
          *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar4);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar2 + 0x20))();
      }
    }
    *param_1 = (long)this;
  }
  return param_1;
}

