// FUN_00543d60  Windows 0x543d60

void __thiscall FUN_00543d60(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + param_3 * 4);
  *param_2 = *(undefined4 *)(iVar1 + 0x19c);
  param_2[1] = *(undefined4 *)(iVar1 + 0x1a0);
  param_2[2] = 0;
  return;
}

