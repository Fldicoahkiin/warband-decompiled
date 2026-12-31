// FUN_004ad7a0  Windows 0x4ad7a0

void FUN_004ad7a0(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  
  while ((param_3 < param_2 &&
         (iVar1 = (param_2 + -1) / 2, *(uint *)(param_1 + iVar1 * 4) < param_4))) {
    *(undefined4 *)(param_1 + param_2 * 4) = *(undefined4 *)(param_1 + iVar1 * 4);
    param_2 = iVar1;
  }
  *(uint *)(param_1 + param_2 * 4) = param_4;
  return;
}

