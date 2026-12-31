// FUN_100884390  macOS 0x100884390

void FUN_100884390(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  
  *param_1 = &PTR_FUN_100dc9d60;
  param_1[3] = &PTR_FUN_100dc9e48;
  if (0 < *(int *)(param_1 + 6)) {
    lVar5 = 0;
    do {
      plVar2 = *(long **)(param_1[5] + lVar5 * 0x20);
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
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < *(int *)(param_1 + 6));
  }
  *(undefined4 *)(param_1 + 6) = 0;
  if (-1 < *(int *)((long)param_1 + 0x34)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[5],*(int *)((long)param_1 + 0x34) << 5);
  }
  param_1[5] = 0;
  *(undefined4 *)((long)param_1 + 0x34) = 0x80000000;
  return;
}

