// FUN_00720c40  Windows 0x720c40

void __fastcall FUN_00720c40(int param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  
  if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
    FUN_00645410(param_3,8);
  }
  puVar1 = (undefined4 *)(*param_3 + param_3[1] * 8);
  param_3[1] = param_3[1] + 1;
  *puVar1 = *(undefined4 *)(param_1 + 0xc);
  puVar1[1] = *(undefined4 *)(param_2 + 0xc);
  return;
}

