// hkxEnvironment::setVariable(char const*, char const*)  Windows 0x663090

undefined4 __thiscall FUN_00663090(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_00663020(param_2);
  if (param_3 != 0) {
    if (iVar3 != -1) {
      *(int *)(*param_1 + 4 + iVar3 * 8) = param_3;
      return 0;
    }
    if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
      FUN_00645410(param_1,8);
    }
    iVar3 = *param_1;
    iVar1 = param_1[1];
    *(undefined4 *)(iVar3 + iVar1 * 8) = param_2;
    *(int *)(iVar3 + 4 + iVar1 * 8) = param_3;
    param_1[1] = param_1[1] + 1;
    return 0;
  }
  if (iVar3 == -1) {
    return 1;
  }
  param_1[1] = param_1[1] + -1;
  iVar1 = param_1[1];
  iVar2 = *param_1;
  *(undefined4 *)(iVar2 + iVar3 * 8) = *(undefined4 *)(iVar2 + iVar1 * 8);
  *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = *(undefined4 *)(iVar2 + 4 + iVar1 * 8);
  return 0;
}

