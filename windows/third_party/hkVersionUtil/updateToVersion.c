// hkVersionUtil::updateToVersion(hkPackfileReader&, hkVersionRegistry const&, char const*)  Windows 0x65c660

undefined4 FUN_0065c660(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x28))();
  uVar2 = FUN_00659950();
  iVar3 = FUN_00650150(uVar1,uVar2);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = (**(code **)(*param_1 + 0x1c))();
  if (*(int *)(iVar3 + 4) != 0) {
    uVar1 = (**(code **)(*param_1 + 0x24))(param_2,uVar1,uVar2);
    iVar3 = FUN_0065c550(iVar3,uVar1);
    if (iVar3 == 0) {
      (**(code **)(*param_1 + 0x2c))(uVar2);
      return 0;
    }
  }
  return 1;
}

