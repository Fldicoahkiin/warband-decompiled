// FUN_004043f0  Windows 0x4043f0

undefined4 * __thiscall FUN_004043f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  *(char *)(param_1 + 1) = (char)param_3;
  FUN_0046b610(param_3);
  return param_1;
}

