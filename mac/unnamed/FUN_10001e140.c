// FUN_10001e140  macOS 0x10001e140

void FUN_10001e140(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  
  *param_1 = &PTR_thunk_FUN_10001e140_100c14480;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  if (-1 < *(int *)((long)param_1 + 0xd4)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x19],*(int *)((long)param_1 + 0xd4) << 3);
  }
  param_1[0x19] = 0;
  *(undefined4 *)((long)param_1 + 0xd4) = 0x80000000;
  plVar2 = (long *)param_1[0x12];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar5 = uVar1 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar2 + 1);
    } while (cVar4 == '\0');
    if (uVar5 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[0x12] = 0;
  lVar6 = (long)*(int *)(param_1 + 0x11);
  if (0 < lVar6) {
    lVar3 = param_1[0x10];
    do {
      plVar2 = *(long **)(lVar3 + -8 + lVar6 * 8);
      if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          uVar5 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar2 + 1);
        } while (cVar4 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar2 + 0x20))(plVar2);
        }
      }
      *(undefined8 *)(lVar3 + -8 + lVar6 * 8) = 0;
      lVar6 = lVar6 + -1;
    } while (0 < (int)lVar6);
  }
  *(undefined4 *)(param_1 + 0x11) = 0;
  if (-1 < *(int *)((long)param_1 + 0x8c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x10],*(int *)((long)param_1 + 0x8c) << 3);
  }
  param_1[0x10] = 0;
  *(undefined4 *)((long)param_1 + 0x8c) = 0x80000000;
  lVar6 = (long)*(int *)(param_1 + 6);
  if (0 < lVar6) {
    lVar3 = param_1[5];
    do {
      lVar6 = lVar6 + -1;
      plVar2 = *(long **)(lVar3 + lVar6 * 0x10);
      if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          uVar5 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar2 + 1);
        } while (cVar4 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar2 + 0x20))(plVar2);
        }
      }
      *(undefined8 *)(lVar6 * 0x10 + lVar3) = 0;
    } while (0 < (int)lVar6);
  }
  *(undefined4 *)(param_1 + 6) = 0;
  if (-1 < *(int *)((long)param_1 + 0x34)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[5],*(int *)((long)param_1 + 0x34) << 4);
  }
  param_1[5] = 0;
  *(undefined4 *)((long)param_1 + 0x34) = 0x80000000;
  FUN_100816c10(param_1 + 4);
  FUN_10001cf30(param_1);
  return;
}

