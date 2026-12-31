// FUN_006bedb0  Windows 0x6bedb0

undefined4 * __fastcall FUN_006bedb0(undefined4 *param_1)

{
  param_1[2] = 0x3c23d70a;
  *param_1 = hkpLinearParametricCurve::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x80000000;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0x80000000;
  param_1[4] = 0;
  param_1[5] = 0x3f800000;
  param_1[6] = 0;
  param_1[7] = 0;
  return param_1;
}

