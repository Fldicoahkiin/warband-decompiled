// hkpBoxMotion::hkpBoxMotion(hkVector4f const&, hkQuaternionf const&)  Windows 0x6b95c0

undefined4 * __thiscall FUN_006b95c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006b92f0(param_2,param_3,0);
  *param_1 = hkpBoxMotion::vftable;
  param_1[0x30] = 0x3f800000;
  param_1[0x31] = 0x3f800000;
  param_1[0x32] = 0x3f800000;
  param_1[0x33] = 0x3f800000;
  *(undefined1 *)(param_1 + 2) = 3;
  return param_1;
}

