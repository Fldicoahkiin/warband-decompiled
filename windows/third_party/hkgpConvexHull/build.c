// hkgpConvexHull::build(hkVector4f const*, int, hkgpConvexHull::BuildConfig const&)  Windows 0x763670

void __thiscall FUN_00763670(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  *puVar1 = *param_4;
  puVar1[1] = param_4[1];
  puVar1[2] = param_4[2];
  puVar1[3] = param_4[3];
  FUN_0076caa0(param_2,param_3,0,0);
  return;
}

