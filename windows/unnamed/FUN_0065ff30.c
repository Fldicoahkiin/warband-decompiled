// FUN_0065ff30  Windows 0x65ff30

void __thiscall FUN_0065ff30(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
    FUN_00645410(param_1,8);
  }
  iVar1 = param_1[1];
  iVar2 = *param_1;
  *(undefined4 *)(iVar2 + iVar1 * 8) = param_2;
  *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = param_3;
  param_1[1] = param_1[1] + 1;
  return;
}

