// hkpMotion::hkpMotion(hkVector4f const&, hkQuaternionf const&, bool)  Windows 0x6b92f0

undefined4 * __thiscall
FUN_006b92f0(undefined4 *param_1,float *param_2,undefined4 param_3,char param_4)

{
  *param_1 = hkpMotion::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  FUN_0075a850(param_2,param_3);
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[0x2e] = 0;
  if (param_4 == '\0') {
    *(undefined1 *)((int)param_1 + 9) = 0xff;
  }
  else {
    param_3._0_1_ = (byte)(int)ROUND(*param_2);
    *(byte *)((int)param_1 + 9) = (byte)param_3 & 0xf;
  }
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  *(undefined2 *)((int)param_1 + 0x11e) = 0x3f80;
  return param_1;
}

