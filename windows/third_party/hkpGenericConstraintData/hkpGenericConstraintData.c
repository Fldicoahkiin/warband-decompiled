// hkpGenericConstraintData::hkpGenericConstraintData()  Windows 0x6bfba0

undefined4 * __fastcall FUN_006bfba0(undefined4 *param_1)

{
  *param_1 = hkpGenericConstraintData::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 1;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0x80000000;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x80000000;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0x80000000;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0x80000000;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[7] = param_1[7] + 0x10;
  FUN_006b1390(param_1);
  return param_1;
}

