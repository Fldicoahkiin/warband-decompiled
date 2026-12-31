// hkGeometryUtils::createSphere(hkVector4f const&, float, int, hkGeometry*, int)  Windows 0x770090

void FUN_00770090(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_2c [44];
  
  FUN_007631b0();
  FUN_00761370(local_2c);
  local_2c[0] = 1;
  iVar1 = FUN_007636b0(param_1,local_2c);
  if (iVar1 != -1) {
    FUN_00762be0(0,param_2);
  }
  FUN_00763230();
  return;
}

