// FUN_004ff3a0  Windows 0x4ff3a0

void __thiscall FUN_004ff3a0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  param_1 = *param_2 * 0xa8 + 0x18 + param_1;
  iVar1 = *param_3;
  *(int *)(param_1 + 0x90) = iVar1;
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x9c) = (&DAT_02d54128)[iVar1 * 0x2c];
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(&DAT_02d54140 + iVar1 * 0xb0);
    *(undefined4 *)(param_1 + 0x94) = (&DAT_02d54144)[iVar1 * 0x2c];
    *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
  }
  return;
}

