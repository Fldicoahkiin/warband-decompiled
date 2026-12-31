// FUN_006d1f80  Windows 0x6d1f80

void __thiscall FUN_006d1f80(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 8);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 8);
  return;
}

