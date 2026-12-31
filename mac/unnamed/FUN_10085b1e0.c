// FUN_10085b1e0  macOS 0x10085b1e0

void FUN_10085b1e0(undefined8 *param_1,undefined1 param_2)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  long lVar4;
  uint uVar5;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_thunk_FUN_10085b460_100dc8550;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(param_1 + 5);
  *(undefined1 *)(param_1 + 10) = param_2;
  thunk_FUN_100851110(param_1 + 0xb);
  param_1[0x2b] = 0;
  param_1[0x2c] = 0x8000000000000000;
  param_1[9] = 0;
  param_1[8] = 0;
  lVar4 = (**(code **)(*DAT_103b8e7e0 + 0x38))();
  if ((lVar4 != 0) && (0xffff < *(uint *)(lVar4 + 8))) {
    do {
      uVar1 = *(uint *)(lVar4 + 8);
      cVar3 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar4 + 8));
    } while (cVar3 == '\0');
  }
  plVar2 = (long *)param_1[3];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar5 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar5 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[3] = lVar4;
  lVar4 = (**(code **)(*DAT_103b8e7e0 + 0x30))();
  if ((lVar4 != 0) && (0xffff < *(uint *)(lVar4 + 8))) {
    do {
      uVar1 = *(uint *)(lVar4 + 8);
      cVar3 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar4 + 8));
    } while (cVar3 == '\0');
  }
  plVar2 = (long *)param_1[2];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar5 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar5 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[2] = lVar4;
  lVar4 = (**(code **)(*DAT_103b8e7e0 + 0x28))();
  if ((lVar4 != 0) && (0xffff < *(uint *)(lVar4 + 8))) {
    do {
      uVar1 = *(uint *)(lVar4 + 8);
      cVar3 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar4 + 8));
    } while (cVar3 == '\0');
  }
  plVar2 = (long *)param_1[4];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar5 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar5 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[4] = lVar4;
  return;
}

