// FUN_100884460  macOS 0x100884460

void FUN_100884460(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  
  param_1[-3] = &PTR_FUN_100dc9d60;
  *param_1 = &PTR_FUN_100dc9e48;
  if (0 < *(int *)(param_1 + 3)) {
    lVar5 = 0;
    do {
      plVar2 = *(long **)(param_1[2] + lVar5 * 0x20);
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
    } while ((int)lVar5 < *(int *)(param_1 + 3));
  }
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],*(int *)((long)param_1 + 0x1c) << 5);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  return;
}

