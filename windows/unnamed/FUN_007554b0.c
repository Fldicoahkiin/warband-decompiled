// FUN_007554b0  Windows 0x7554b0

void __fastcall FUN_007554b0(undefined4 *param_1)

{
  param_1[2] = 0;
  *param_1 = hkpVehicleDefaultAerodynamics::vftable;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[5] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  return;
}

