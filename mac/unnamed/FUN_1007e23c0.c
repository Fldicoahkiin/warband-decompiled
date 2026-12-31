// FUN_1007e23c0  macOS 0x1007e23c0

void FUN_1007e23c0(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  
  param_1[-3] = &PTR_FUN_100db9370;
  param_1[-1] = &PTR_FUN_100db93d8;
  *param_1 = &PTR_FUN_100db9408;
  param_1[1] = &PTR_FUN_100db9438;
  lVar5 = 0;
  do {
    plVar2 = (long *)param_1[lVar5 + 3];
    if (plVar2 != (long *)0x0) {
      if (0xffff < *(uint *)(plVar2 + 1)) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          uVar4 = uVar1 + 0xffff & 0xffff;
          cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar4,plVar2 + 1);
        } while (cVar3 == '\0');
        if (uVar4 == 0) {
          (**(code **)(*plVar2 + 0x20))(plVar2);
        }
      }
      param_1[lVar5 + 3] = 0;
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 6);
  *(undefined4 *)(param_1 + 0xb) = 0;
  if (-1 < *(int *)((long)param_1 + 0x5c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[10],*(int *)((long)param_1 + 0x5c) << 3);
  }
  param_1[10] = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x80000000;
  return;
}

