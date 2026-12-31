// FUN_0042c3c0  Windows 0x42c3c0

undefined4 FUN_0042c3c0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0xa0 + param_3 * 4);
  if (iVar1 == -2) {
    return 0;
  }
  if (iVar1 == -1) {
    return *param_1;
  }
  if (iVar1 == -3) {
    return param_1[1];
  }
  return **(undefined4 **)(param_1[5] + iVar1 * 4);
}

