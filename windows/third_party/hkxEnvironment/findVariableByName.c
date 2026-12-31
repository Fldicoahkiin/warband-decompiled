// hkxEnvironment::findVariableByName(char const*) const  Windows 0x663020

int __thiscall FUN_00663020(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[1]) {
    do {
      iVar1 = FUN_00650190(*(undefined4 *)(*param_1 + iVar2 * 8),param_2);
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[1]);
  }
  return -1;
}

