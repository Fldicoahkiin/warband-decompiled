// FUN_005439f0  Windows 0x5439f0

void __thiscall FUN_005439f0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + -4 +
                  (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2) * 4);
  *(undefined4 *)(iVar1 + 0x4d0) = *param_2;
  *(undefined4 *)(iVar1 + 0x4d4) = param_2[1];
  *(undefined4 *)(iVar1 + 0x4d8) = param_2[2];
  *(undefined4 *)(iVar1 + 0x4dc) = param_2[3];
  return;
}

