// FUN_10090ded2  macOS 0x10090ded2

void FUN_10090ded2(long param_1,long param_2)

{
  long lVar1;
  undefined4 *in_R9;
  int iVar2;
  int iVar3;
  float fVar4;
  int local_10 [2];
  
  lVar1 = 0;
  do {
    fVar4 = (*(float *)(param_2 + lVar1 * 4) - *(float *)(param_1 + 0x10 + lVar1 * 4)) /
            *(float *)(param_1 + 0x20 + lVar1 * 4);
    iVar2 = 0;
    if (0.0 < fVar4) {
      iVar3 = *(int *)(param_1 + 8 + lVar1 * 4) + -1;
      iVar2 = (int)fVar4 + 1;
      if ((float)iVar3 <= fVar4) {
        iVar2 = iVar3;
      }
    }
    local_10[lVar1] = iVar2;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 2);
  *in_R9 = 0;
  FUN_10090df52((long)local_10[1] * 0x50 +
                *(long *)(*(long *)(param_1 + 0x28) + (long)local_10[0] * 8));
  return;
}

