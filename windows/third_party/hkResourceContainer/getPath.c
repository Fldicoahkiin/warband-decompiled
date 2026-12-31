// hkResourceContainer::getPath(hkStringBuf&)  Windows 0x6588e0

void __thiscall FUN_006588e0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [32];
  
  iVar1 = (**(code **)(*param_1 + 0x24))();
  if (iVar1 != 0) {
    FUN_006588e0(param_2);
  }
  uVar2 = (**(code **)(*param_1 + 0x10))(auStack_20);
  FUN_00650670(&DAT_0080e0c0);
  FUN_00650670(uVar2);
  return;
}

