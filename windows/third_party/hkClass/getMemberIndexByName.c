// hkClass::getMemberIndexByName(char const*) const  Windows 0x648f90

int FUN_00648f90(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_00648e60();
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)FUN_00648e80(iVar3);
      iVar1 = FUN_00650150(*puVar2,param_1);
      if (iVar1 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00648e60();
    } while (iVar3 < iVar1);
  }
  return -1;
}

