// FUN_00761420  Windows 0x761420

void __thiscall FUN_00761420(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  *param_2 = *(undefined4 *)(iVar1 + 0xb0);
  param_2[1] = *(undefined4 *)(iVar1 + 0xb4);
  uVar2 = *(undefined4 *)(iVar1 + 0xbc);
  param_2[2] = *(undefined4 *)(iVar1 + 0xb8);
  param_2[3] = uVar2;
  return;
}

