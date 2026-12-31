// FUN_0072f0a0  Windows 0x72f0a0

undefined4 * FUN_0072f0a0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0x80000000;
  }
  FUN_006fb8c0(param_3);
  return param_3 + 4;
}

