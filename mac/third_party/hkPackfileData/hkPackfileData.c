// hkPackfileData::hkPackfileData(hkClassNameRegistry const*)  macOS 0x10085d8a0

void FUN_10085d8a0(undefined8 *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  long *plVar4;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_thunk_FUN_10085dbe0_100dc87d0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0xffffffff;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(param_1 + 6);
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 1;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)((long)param_1 + 100) = 0x80000000;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)((long)param_1 + 0x74) = 0x80000000;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)((long)param_1 + 0x84) = 0x80000000;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined4 *)((long)param_1 + 0x94) = 0x80000000;
  param_1[0x13] = 0;
  param_1[0x14] = 0x8000000000000000;
  if (param_2 == 0) {
    param_2 = (**(code **)(*DAT_103b8e7e0 + 0x30))();
    if ((param_2 != 0) && (0xffff < *(uint *)(param_2 + 8))) {
      do {
        uVar1 = *(uint *)(param_2 + 8);
        cVar2 = _OSAtomicCompareAndSwap32
                          (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_2 + 8));
      } while (cVar2 == '\0');
    }
    plVar4 = (long *)param_1[9];
    if ((plVar4 == (long *)0x0) || (*(uint *)(plVar4 + 1) < 0x10000)) goto LAB_10085dabe;
    do {
      uVar1 = *(uint *)(plVar4 + 1);
      uVar3 = uVar1 + 0xffff & 0xffff;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar3,plVar4 + 1);
    } while (cVar2 == '\0');
  }
  else {
    if (*(uint *)(param_2 + 8) < 0x10000) goto LAB_10085dabe;
    do {
      uVar1 = *(uint *)(param_2 + 8);
      cVar2 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_2 + 8));
    } while (cVar2 == '\0');
    plVar4 = (long *)param_1[9];
    if ((plVar4 == (long *)0x0) || (*(uint *)(plVar4 + 1) < 0x10000)) goto LAB_10085dabe;
    do {
      uVar1 = *(uint *)(plVar4 + 1);
      uVar3 = uVar1 + 0xffff & 0xffff;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar3,plVar4 + 1);
    } while (cVar2 == '\0');
  }
  if (uVar3 == 0) {
    (**(code **)(*plVar4 + 0x20))(plVar4);
  }
LAB_10085dabe:
  param_1[9] = param_2;
  return;
}

