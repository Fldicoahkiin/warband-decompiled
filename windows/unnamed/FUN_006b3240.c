// FUN_006b3240  Windows 0x6b3240

undefined4 * __fastcall FUN_006b3240(undefined4 *param_1)

{
  param_1[2] = 0;
  *param_1 = hkpStiffSpringConstraintData::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  *(undefined2 *)(param_1 + 4) = 3;
  *(undefined2 *)(param_1 + 0x10) = 6;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0x11] = 0;
  return param_1;
}

