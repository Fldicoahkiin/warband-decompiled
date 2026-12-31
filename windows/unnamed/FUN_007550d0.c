// FUN_007550d0  Windows 0x7550d0

void __fastcall FUN_007550d0(undefined4 *param_1)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkpVehicleDefaultTransmission::vftable;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0x80000000;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0x80000000;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}

