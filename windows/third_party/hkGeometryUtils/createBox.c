// hkGeometryUtils::createBox(hkVector4f const&, hkVector4f const&, hkGeometry*, int)  Windows 0x7700e0

void FUN_007700e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_2c [44];
  
  FUN_007631b0();
  FUN_00761370(local_2c);
  local_2c[0] = 1;
  iVar1 = FUN_007636b0(param_1,local_2c);
  if (iVar1 != -1) {
    FUN_00762be0(0,param_2);
    FUN_00763630(0x3f7ff972,0);
    FUN_00762870(param_3);
  }
  FUN_00763230();
  return;
}

