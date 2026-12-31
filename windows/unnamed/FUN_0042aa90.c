// FUN_0042aa90  Windows 0x42aa90

undefined4 * __thiscall FUN_0042aa90(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  FUN_0042a9a0(param_2 + 3);
  FUN_0042a9a0(param_2 + 7);
  param_1[0xb] = param_2[0xb];
  return param_1;
}

