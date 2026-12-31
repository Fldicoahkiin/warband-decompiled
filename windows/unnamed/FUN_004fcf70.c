// FUN_004fcf70  Windows 0x4fcf70

undefined4 * __thiscall FUN_004fcf70(int param_1,undefined4 *param_2,int param_3)

{
  *param_2 = 0;
  param_2[1] = 0xbf800000;
  param_2[2] = 0;
  FUN_0049f490(*(float *)(param_1 + 0x98) * 0.017453292);
  FUN_0049f420((float)(param_3 + -0xc) * -0.017453292 * 15.0);
  return param_2;
}

