// FUN_006b32a0  Windows 0x6b32a0

void __thiscall FUN_006b32a0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  param_2[4] = param_1 + 0xc;
  param_2[2] = 0;
  param_2[3] = 0;
  *param_2 = 0;
  param_2[1] = 0x10;
  param_2[5] = 0xc;
  iVar1 = *(int *)(param_1 + 0x1c);
  param_2[1] = iVar1 * 0x50 + 0x40;
  param_2[2] = iVar1;
  param_2[3] = iVar1;
  return;
}

