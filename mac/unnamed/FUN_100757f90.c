// FUN_100757f90  macOS 0x100757f90

void FUN_100757f90(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  
  *param_1 = &PTR_thunk_FUN_100757f90_100db3120;
  param_1[4] = &PTR_FUN_100db3208;
  *(undefined4 *)(param_1 + 0xd) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x6c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xc],(*(uint *)((long)param_1 + 0x6c) & 0x3fffffff) * 6);
  }
  param_1[0xc] = 0;
  *(undefined4 *)((long)param_1 + 0x6c) = 0x80000000;
  iVar4 = *(int *)(param_1 + 7);
  if (0 < iVar4) {
    lVar6 = 0;
    do {
      plVar2 = *(long **)(param_1[6] + 0x30 + lVar6 * 0x50);
      if (plVar2 != (long *)0x0) {
        if ((*(char *)((long)param_1 + 0x29) == '\x01') && (0xffff < *(uint *)(plVar2 + 1))) {
          do {
            uVar1 = *(uint *)(plVar2 + 1);
            uVar5 = uVar1 + 0xffff & 0xffff;
            cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar2 + 1);
          } while (cVar3 == '\0');
          if (uVar5 == 0) {
            (**(code **)(*plVar2 + 0x20))(plVar2);
          }
        }
        *(undefined8 *)(param_1[6] + 0x30 + lVar6 * 0x50) = 0;
        iVar4 = *(int *)(param_1 + 7);
      }
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 < iVar4);
  }
  FUN_100788430(param_1 + 10);
  *(undefined4 *)(param_1 + 9) = 0;
  if (-1 < *(int *)((long)param_1 + 0x4c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[8],*(int *)((long)param_1 + 0x4c) * 2 & 0x7ffffffe);
  }
  param_1[8] = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  *(undefined4 *)(param_1 + 7) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x3c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[6],(*(uint *)((long)param_1 + 0x3c) & 0x3fffffff) * 0x50);
  }
  param_1[6] = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
  return;
}

