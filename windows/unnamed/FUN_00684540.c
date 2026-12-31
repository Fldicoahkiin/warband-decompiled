// FUN_00684540  Windows 0x684540

undefined4 * __thiscall
FUN_00684540(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5)

{
  param_1[2] = param_5;
  *param_1 = hkpBvTreeStreamAgent::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0x80000000;
  param_1[3] = *param_4;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  FUN_006fb8c0(param_1 + 0xc);
  return param_1;
}

