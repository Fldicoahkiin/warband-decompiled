// FUN_007547b0  Windows 0x7547b0

void __fastcall FUN_007547b0(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[4] = 0;
  *param_1 = hkpVehicleDefaultAnalogDriverInput::vftable;
  *(undefined1 *)(param_1 + 5) = 0;
  return;
}

