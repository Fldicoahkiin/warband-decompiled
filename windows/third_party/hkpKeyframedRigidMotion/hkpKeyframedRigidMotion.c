// hkpKeyframedRigidMotion::hkpKeyframedRigidMotion(hkVector4f const&, hkQuaternionf const&)  Windows 0x6bdab0

undefined4 * __thiscall FUN_006bdab0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006b92f0(param_2,param_3,0);
  *param_1 = hkpKeyframedRigidMotion::vftable;
  param_1[0x46] = 0;
  *(undefined2 *)(param_1 + 0x47) = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 2) = 4;
  return param_1;
}

