// FUN_1007387e0  macOS 0x1007387e0

void FUN_1007387e0(long param_1,int param_2,undefined8 *param_3,int param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if (*(int *)(param_1 + 0x28) < 1) {
    if (0 < param_4) {
      do {
        *param_3 = 0x3f800000;
        param_3[1] = 0;
        param_3[2] = 0x3f80000000000000;
        param_3[3] = 0;
        param_3[4] = 0;
        param_3[5] = 0x3f800000;
        param_3[6] = 0;
        param_3[7] = 0x3f80000000000000;
        param_3 = param_3 + 8;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
  }
  else if ((0 < param_4) && (param_4 = param_4 << 2, 0 < param_4)) {
    puVar2 = (undefined8 *)((long)param_2 * 0x40 + *(long *)(param_1 + 0x20));
    do {
      uVar1 = puVar2[1];
      *param_3 = *puVar2;
      param_3[1] = uVar1;
      param_3 = param_3 + 2;
      puVar2 = puVar2 + 2;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

