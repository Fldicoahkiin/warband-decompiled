// FUN_1008dd25e  macOS 0x1008dd25e

undefined4 * FUN_1008dd25e(undefined4 *param_1,long param_2,byte param_3)

{
  int iVar1;
  long lVar2;
  ulong *puVar3;
  
  if (0 < (long)*(int *)(param_2 + 0x22c)) {
    puVar3 = (ulong *)(param_2 + 0x348);
    iVar1 = -1;
    lVar2 = 0;
    do {
      if (*puVar3 >> 0x3c == 0) {
        if (iVar1 == -1) {
          iVar1 = (int)lVar2;
        }
        if ((*puVar3 & 1L << (param_3 & 0x3f)) != 0) {
          iVar1 = (int)lVar2;
        }
      }
      lVar2 = lVar2 + 1;
      puVar3 = puVar3 + 0x14;
    } while (*(int *)(param_2 + 0x22c) != lVar2);
    if (-1 < iVar1) {
      param_2 = param_2 + 0x2b0 + (long)iVar1 * 0xa0;
      goto LAB_1008dd2d4;
    }
  }
  param_2 = param_2 + 0x130;
LAB_1008dd2d4:
  FUN_100ab1754(param_1,param_2);
  return param_1;
}

