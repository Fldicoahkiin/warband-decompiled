// FUN_0077b5d0  Windows 0x77b5d0

void __thiscall FUN_0077b5d0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  *param_2 = *(undefined4 *)(iVar1 + 0x10);
  param_2[1] = *(undefined4 *)(iVar1 + 0x70);
  param_2[2] = *(undefined4 *)(iVar1 + 0xd0);
  param_2[3] = *(undefined4 *)(iVar1 + 0x130);
  return;
}

