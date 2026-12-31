// FUN_00761450  Windows 0x761450

void __thiscall FUN_00761450(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  *param_2 = *(undefined4 *)(iVar1 + 0xc0);
  param_2[1] = *(undefined4 *)(iVar1 + 0xc4);
  uVar2 = *(undefined4 *)(iVar1 + 0xcc);
  param_2[2] = *(undefined4 *)(iVar1 + 200);
  param_2[3] = uVar2;
  return;
}

