// FUN_1007c4e50  macOS 0x1007c4e50

void FUN_1007c4e50(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  
  *param_1 = &PTR_FUN_100db7980;
  plVar2 = (long *)param_1[6];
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
  param_1[6] = 0;
  lVar6 = (long)*(int *)(param_1 + 5);
  if (0 < lVar6) {
    lVar3 = param_1[4];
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
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < *(int *)((long)param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[4],*(int *)((long)param_1 + 0x2c) << 3);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  FUN_1007d5a30(param_1);
  return;
}

