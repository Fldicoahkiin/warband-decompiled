// FUN_00497900  Windows 0x497900

undefined4 FUN_00497900(undefined1 *param_1)

{
  int iVar1;
  float10 extraout_ST0;
  
  *(undefined4 *)(param_1 + 0x11c) = 0x10;
  iVar1 = Ordinal_1(*(undefined4 *)(DAT_0087c36c + 4),param_1 + 4,param_1 + 0x11c);
  *(int *)(param_1 + 0x14) = iVar1;
  if ((iVar1 == 0) || (iVar1 == -1)) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *param_1 = 1;
  *(int *)(param_1 + 0x1c) = iVar1;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  FUN_0040e890(5);
  *(double *)(param_1 + 0x120) = (double)extraout_ST0;
  return 1;
}

