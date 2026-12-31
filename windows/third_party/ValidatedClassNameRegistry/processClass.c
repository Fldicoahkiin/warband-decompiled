// ValidatedClassNameRegistry::processClass(hkDynamicClassNameRegistry&, hkClass const&, void*)  Windows 0x65ffd0

undefined4 FUN_0065ffd0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_00648ca0();
  uVar2 = FUN_00648ca0();
  iVar3 = FUN_00650150(uVar2,uVar1);
  if (iVar3 != 0) {
    uVar1 = FUN_00648ca0();
    uVar2 = FUN_00648ca0();
    iVar3 = FUN_00650150(uVar2,uVar1);
    if (iVar3 != 0) {
      iVar3 = *param_1;
      uVar1 = FUN_00648ca0();
      iVar3 = (**(code **)(iVar3 + 0x10))(uVar1);
      if (iVar3 == 0) {
        (**(code **)(*param_1 + 0x1c))(param_2,0);
      }
    }
  }
  return 0;
}

