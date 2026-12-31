// hkDataWorldNative::~hkDataWorldNative()  macOS 0x10085b460

void FUN_10085b460(undefined8 *param_1)

{
  Dummy *this;
  uint uVar1;
  char cVar2;
  long *plVar3;
  uint uVar4;
  
  *param_1 = &PTR_thunk_FUN_10085b460_100dc8550;
  this = (Dummy *)(param_1 + 5);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator();
  while( true ) {
    cVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this);
    if (cVar2 == '\0') break;
    plVar3 = (long *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue(this)
    ;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext(this);
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x164)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x2b],*(uint *)((long)param_1 + 0x164) & 0x3fffffff);
  }
  param_1[0x2b] = 0;
  *(undefined4 *)((long)param_1 + 0x164) = 0x80000000;
  FUN_100851330(param_1 + 0xb);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)this);
  plVar3 = (long *)param_1[4];
  if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      uVar4 = uVar1 + 0xffff & 0xffff;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar4,plVar3 + 1);
    } while (cVar2 == '\0');
    if (uVar4 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  param_1[4] = 0;
  plVar3 = (long *)param_1[3];
  if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      uVar4 = uVar1 + 0xffff & 0xffff;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar4,plVar3 + 1);
    } while (cVar2 == '\0');
    if (uVar4 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  param_1[3] = 0;
  plVar3 = (long *)param_1[2];
  if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      uVar4 = uVar1 + 0xffff & 0xffff;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar4,plVar3 + 1);
    } while (cVar2 == '\0');
    if (uVar4 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  param_1[2] = 0;
  return;
}

