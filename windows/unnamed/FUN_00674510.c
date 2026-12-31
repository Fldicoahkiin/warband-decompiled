// FUN_00674510  Windows 0x674510

void __thiscall FUN_00674510(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x40);
  *param_2 = *puVar1;
  param_2[1] = puVar1[4];
  param_2[2] = puVar1[8];
  param_2[3] = 0;
  return;
}

