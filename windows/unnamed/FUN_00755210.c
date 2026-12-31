// FUN_00755210  Windows 0x755210

void __fastcall FUN_00755210(undefined4 *param_1)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkpVehicleDefaultSteering::vftable;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0x80000000;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}

