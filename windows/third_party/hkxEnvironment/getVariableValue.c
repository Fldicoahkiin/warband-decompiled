// hkxEnvironment::getVariableValue(char const*) const  Windows 0x663120

undefined4 __thiscall FUN_00663120(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00663020(param_2);
  if (iVar1 == -1) {
    return 0;
  }
  return *(undefined4 *)(*param_1 + 4 + iVar1 * 8);
}

