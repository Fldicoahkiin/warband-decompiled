// FUN_10080c970  macOS 0x10080c970

void FUN_10080c970(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  
  *param_1 = &PTR_thunk_FUN_10080c970_100dbc8a0;
  iVar1 = *(int *)(param_1 + 0xb);
  if (0 < iVar1) {
    lVar6 = 0;
    do {
      plVar3 = *(long **)(param_1[10] + lVar6 * 8);
      if (0xffff < *(uint *)(plVar3 + 1)) {
        do {
          uVar2 = *(uint *)(plVar3 + 1);
          uVar5 = uVar2 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar5,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 != iVar1);
  }
  plVar3 = (long *)param_1[0xd];
  if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      uVar5 = uVar2 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar5,plVar3 + 1);
    } while (cVar4 == '\0');
    if (uVar5 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  FUN_100816c10(param_1 + 0xe);
  *(undefined4 *)(param_1 + 0xb) = 0;
  if (-1 < *(int *)((long)param_1 + 0x5c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[10],*(int *)((long)param_1 + 0x5c) << 3);
  }
  param_1[10] = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x80000000;
  return;
}

