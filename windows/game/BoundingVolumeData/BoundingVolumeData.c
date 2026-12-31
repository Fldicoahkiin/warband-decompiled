// hkpCollidable::BoundingVolumeData::BoundingVolumeData()  Windows 0x7454f0

undefined4 * __thiscall
FUN_007454f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  param_1[2] = param_3;
  *param_1 = param_2;
  param_1[3] = 0;
  param_1[1] = 0xffffffff;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x1a) = 0xff;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = param_4;
  param_1[7] = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0x7f;
  FUN_00779590();
  param_1[0x13] = 0xbf800000;
  *(undefined1 *)((int)param_1 + 0x19) = 0xec;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  return param_1;
}

