// FUN_0040c840  Windows 0x40c840

void __thiscall FUN_0040c840(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_0086bad8 = param_1;
  *(undefined4 *)(param_1 + 4) = param_2;
  puVar2 = (undefined4 *)(param_1 + 8);
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}

