// FUN_10084f620  macOS 0x10084f620

void FUN_10084f620(undefined8 *param_1)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  
  *param_1 = &PTR_thunk_FUN_10084f620_100dc8220;
  uVar6 = (ulong)*(int *)(param_1 + 5);
  if (0 < (long)uVar6) {
    lVar3 = uVar6 * 0x10 + -0x10 + param_1[4];
    do {
      FUN_100816c10(lVar3 + 8);
      FUN_100816c10(lVar3);
      uVar5 = (int)uVar6 - 1;
      uVar6 = (ulong)uVar5;
      lVar3 = lVar3 + -0x10;
    } while (0 < (int)uVar5);
  }
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < *(int *)((long)param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[4],*(int *)((long)param_1 + 0x2c) << 4);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  FUN_100816c10(param_1 + 3);
  plVar1 = (long *)param_1[2];
  if ((plVar1 != (long *)0x0) && (0xffff < *(uint *)(plVar1 + 1))) {
    do {
      uVar5 = *(uint *)(plVar1 + 1);
      uVar4 = uVar5 + 0xffff & 0xffff;
      cVar2 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar4,plVar1 + 1);
    } while (cVar2 == '\0');
    if (uVar4 == 0) {
      (**(code **)(*plVar1 + 0x20))(plVar1);
    }
  }
  param_1[2] = 0;
  return;
}

