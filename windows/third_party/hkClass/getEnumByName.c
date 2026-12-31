// hkClass::getEnumByName(char const*) const  Windows 0x648df0

undefined4 * FUN_00648df0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_00648d90();
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)FUN_00648db0(iVar3);
      iVar1 = FUN_00650150(*puVar2,param_1);
      if (iVar1 == 0) {
        return puVar2;
      }
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00648d90();
    } while (iVar3 < iVar1);
  }
  return (undefined4 *)0x0;
}

