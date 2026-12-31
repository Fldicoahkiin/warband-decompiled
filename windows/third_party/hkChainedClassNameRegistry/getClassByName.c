// hkChainedClassNameRegistry::getClassByName(char const*) const  Windows 0x662100

int __thiscall FUN_00662100(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00756220(param_2,0);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))(param_2);
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}

