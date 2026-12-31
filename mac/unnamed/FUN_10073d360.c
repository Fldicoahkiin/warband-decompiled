// FUN_10073d360  macOS 0x10073d360

void FUN_10073d360(undefined8 *param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  
  *param_1 = &PTR_FUN_100db2d70;
  lVar5 = (long)*(int *)(param_1 + 0x28);
  if (0 < lVar5) {
    lVar2 = param_1[0x27];
    do {
      lVar5 = lVar5 + -1;
      plVar3 = *(long **)(lVar2 + lVar5 * 0x18);
      if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          uVar6 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar6 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      *(undefined8 *)(lVar2 + lVar5 * 0x18) = 0;
    } while (0 < (int)lVar5);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x144)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x27],(*(uint *)((long)param_1 + 0x144) & 0x3fffffff) * 0x18);
  }
  param_1[0x27] = 0;
  *(undefined4 *)((long)param_1 + 0x144) = 0x80000000;
  *(undefined4 *)(param_1 + 0x26) = 0;
  if (-1 < *(int *)((long)param_1 + 0x134)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x25],*(int *)((long)param_1 + 0x134) * 2 & 0x7ffffffe);
  }
  param_1[0x25] = 0;
  *(undefined4 *)((long)param_1 + 0x134) = 0x80000000;
  plVar3 = (long *)param_1[0x24];
  if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      uVar6 = uVar1 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,plVar3 + 1);
    } while (cVar4 == '\0');
    if (uVar6 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x11c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x22],(*(uint *)((long)param_1 + 0x11c) & 0x3fffffff) * 7);
  }
  param_1[0x22] = 0;
  *(undefined4 *)((long)param_1 + 0x11c) = 0x80000000;
  return;
}

