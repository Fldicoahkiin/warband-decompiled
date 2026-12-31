// FUN_0049f860  Windows 0x49f860

undefined4 * __thiscall
FUN_0049f860(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  FUN_00410da0();
  param_1[0x11] = param_2;
  param_1[0x15] = param_2;
  param_1[0x12] = param_3;
  param_1[0x16] = param_3;
  param_1[0x13] = param_4;
  param_1[0x17] = param_4;
  *param_1 = rglSphere::vftable;
  param_1[0x14] = param_5;
  param_1[0x18] = param_5;
  param_1[0x19] = *param_6;
  FUN_00410e60();
  return param_1;
}

