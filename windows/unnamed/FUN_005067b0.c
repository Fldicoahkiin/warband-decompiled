// FUN_005067b0  Windows 0x5067b0

undefined4 * __fastcall FUN_005067b0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[0x31] = 0;
  param_1[0x16] = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  FUN_00502b40();
  return param_1;
}

