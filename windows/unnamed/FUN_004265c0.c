// FUN_004265c0  Windows 0x4265c0

undefined4 * FUN_004265c0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = 0x3f800000;
  return param_1;
}

