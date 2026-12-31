// FUN_1008b4050  macOS 0x1008b4050

void FUN_1008b4050(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  
  *param_1 = &PTR_thunk_FUN_1008b4050_100dcd0f0;
  param_1[3] = &PTR_FUN_100dcd1d8;
  if (0 < *(int *)(param_1 + 0x11)) {
    lVar5 = 0;
    do {
      plVar2 = *(long **)(param_1[0x10] + lVar5 * 8);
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
    } while ((int)lVar5 < *(int *)(param_1 + 0x11));
  }
  *(undefined4 *)(param_1 + 0x11) = 0;
  if (-1 < *(int *)((long)param_1 + 0x8c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x10],*(int *)((long)param_1 + 0x8c) << 3);
  }
  param_1[0x10] = 0;
  *(undefined4 *)((long)param_1 + 0x8c) = 0x80000000;
  *param_1 = &PTR_FUN_100dcb080;
  param_1[3] = &PTR_FUN_100dcb168;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (-1 < *(int *)((long)param_1 + 100)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xb],*(int *)((long)param_1 + 100) * 2 & 0x7ffffffe);
  }
  param_1[0xb] = 0;
  *(undefined4 *)((long)param_1 + 100) = 0x80000000;
  *(undefined4 *)(param_1 + 10) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x54)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[9],(*(uint *)((long)param_1 + 0x54) & 0x3fffffff) * 0x50);
  }
  param_1[9] = 0;
  *(undefined4 *)((long)param_1 + 0x54) = 0x80000000;
  return;
}

