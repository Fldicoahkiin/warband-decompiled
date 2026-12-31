// FUN_10084ffe0  macOS 0x10084ffe0

void FUN_10084ffe0(undefined8 *param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  
  *param_1 = &PTR_thunk_FUN_10084ffe0_100dc82b0;
  lVar6 = (long)*(int *)(param_1 + 7);
  if (0 < lVar6) {
    lVar2 = param_1[6];
    do {
      plVar3 = *(long **)(lVar2 + -8 + lVar6 * 8);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          uVar5 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      *(undefined8 *)(lVar2 + -8 + lVar6 * 8) = 0;
      lVar6 = lVar6 + -1;
    } while (0 < (int)lVar6);
  }
  *(undefined4 *)(param_1 + 7) = 0;
  if (-1 < *(int *)((long)param_1 + 0x3c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[6],*(int *)((long)param_1 + 0x3c) << 3);
  }
  param_1[6] = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
  lVar6 = (long)*(int *)(param_1 + 5);
  if (0 < lVar6) {
    lVar2 = param_1[4];
    do {
      plVar3 = *(long **)(lVar2 + -8 + lVar6 * 8);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          uVar5 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      *(undefined8 *)(lVar2 + -8 + lVar6 * 8) = 0;
      lVar6 = lVar6 + -1;
    } while (0 < (int)lVar6);
  }
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < *(int *)((long)param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[4],*(int *)((long)param_1 + 0x2c) << 3);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  FUN_100816c10(param_1 + 2);
  return;
}

