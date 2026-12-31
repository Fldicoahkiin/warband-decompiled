// FUN_1008dd25e  macOS 0x1008dd25e

undefined8 FUN_1008dd25e(undefined8 param_1,long param_2,byte param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  
  if (0 < (long)*(int *)(param_2 + 0x22c)) {
    puVar3 = (ulong *)(param_2 + 0x348);
    uVar1 = 0xffffffff;
    uVar2 = 0;
    do {
      if (*puVar3 >> 0x3c == 0) {
        if ((int)uVar1 == -1) {
          uVar1 = uVar2 & 0xffffffff;
        }
        if ((*puVar3 & 1L << (param_3 & 0x3f)) != 0) {
          uVar1 = uVar2 & 0xffffffff;
        }
      }
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 0x14;
    } while ((long)*(int *)(param_2 + 0x22c) != uVar2);
    if (-1 < (int)uVar1) {
      param_2 = param_2 + 0x2b0 + (long)(int)uVar1 * 0xa0;
      goto LAB_1008dd2d4;
    }
  }
  param_2 = param_2 + 0x130;
LAB_1008dd2d4:
  FUN_100ab1754(param_1,param_2);
  return param_1;
}

