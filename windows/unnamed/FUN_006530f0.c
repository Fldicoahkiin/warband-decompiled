// FUN_006530f0  Windows 0x6530f0

undefined4 * __thiscall FUN_006530f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkDefaultError::vftable;
  FUN_00655ad0();
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0x80000000;
  param_1[8] = param_2;
  param_1[9] = param_3;
  return param_1;
}

