// hkMotionState::initMotionState(hkVector4f const&, hkQuaternionf const&)  Windows 0x75a850

void __thiscall FUN_0075a850(int param_1,undefined4 *param_2,undefined4 param_3)

{
  FUN_0075a8b0(param_2,param_3);
  FUN_006484d0(param_3);
  *(undefined4 *)(param_1 + 0x30) = *param_2;
  *(undefined4 *)(param_1 + 0x34) = param_2[1];
  *(undefined4 *)(param_1 + 0x38) = param_2[2];
  *(undefined4 *)(param_1 + 0x3c) = param_2[3];
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0x3f800000;
  return;
}

