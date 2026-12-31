// FUN_10001aa00  macOS 0x10001aa00

void FUN_10001aa00(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  
  *param_1 = &PTR_thunk_FUN_10001aa00_100c13af0;
  FUN_100816c10(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0xf) = 0;
  if (-1 < *(int *)((long)param_1 + 0x7c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xe],*(int *)((long)param_1 + 0x7c) << 2);
  }
  param_1[0xe] = 0;
  *(undefined4 *)((long)param_1 + 0x7c) = 0x80000000;
  uVar7 = (ulong)*(int *)(param_1 + 0xd);
  if (0 < (long)uVar7) {
    lVar4 = param_1[0xc] + -8 + uVar7 * 0x10;
    do {
      FUN_100816c10(lVar4);
      uVar6 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar6;
      lVar4 = lVar4 + -0x10;
    } while (0 < (int)uVar6);
  }
  *(undefined4 *)(param_1 + 0xd) = 0;
  if (-1 < *(int *)((long)param_1 + 0x6c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xc],*(int *)((long)param_1 + 0x6c) << 4);
  }
  param_1[0xc] = 0;
  *(undefined4 *)((long)param_1 + 0x6c) = 0x80000000;
  lVar4 = (long)*(int *)(param_1 + 0xb);
  if (0 < lVar4) {
    lVar1 = param_1[10];
    do {
      plVar2 = *(long **)(lVar1 + -8 + lVar4 * 8);
      if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
        do {
          uVar6 = *(uint *)(plVar2 + 1);
          uVar5 = uVar6 + 0xffff & 0xffff;
          cVar3 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar5,plVar2 + 1);
        } while (cVar3 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar2 + 0x20))(plVar2);
        }
      }
      *(undefined8 *)(lVar1 + -8 + lVar4 * 8) = 0;
      lVar4 = lVar4 + -1;
    } while (0 < (int)lVar4);
  }
  *(undefined4 *)(param_1 + 0xb) = 0;
  if (-1 < *(int *)((long)param_1 + 0x5c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[10],*(int *)((long)param_1 + 0x5c) << 3);
  }
  param_1[10] = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x80000000;
  *(undefined4 *)(param_1 + 9) = 0;
  if (-1 < *(int *)((long)param_1 + 0x4c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[8],*(int *)((long)param_1 + 0x4c) << 6);
  }
  param_1[8] = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  plVar2 = (long *)param_1[7];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar6 = *(uint *)(plVar2 + 1);
      uVar5 = uVar6 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar5,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar5 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[7] = 0;
  FUN_100816c10(param_1 + 4);
  FUN_10001cf30(param_1);
  return;
}

