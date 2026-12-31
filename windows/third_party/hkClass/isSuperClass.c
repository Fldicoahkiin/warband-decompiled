// hkClass::isSuperClass(hkClass const&) const  Windows 0x648ce0

undefined1 * FUN_00648ce0(undefined1 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  while( true ) {
    if (param_2 == 0) {
      *param_1 = 0;
      return param_1;
    }
    uVar1 = FUN_00648ca0();
    uVar1 = FUN_00648ca0(uVar1);
    iVar2 = FUN_00650150(uVar1);
    if (iVar2 == 0) break;
    param_2 = FUN_00648cb0();
  }
  *param_1 = 1;
  return param_1;
}

