// FUN_0074e4d0  Windows 0x74e4d0

undefined4 * __fastcall FUN_0074e4d0(undefined4 *param_1)

{
  *param_1 = hkpVehicleLinearCastWheelCollide::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[6] = 0x80000000;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 1;
  param_1[9] = hkpPhantomOverlapListener::vftable;
  param_1[7] = hkpRejectChassisListener::vftable;
  param_1[9] = hkpRejectChassisListener::vftable;
  param_1[0xb] = 0x34000000;
  param_1[0xc] = 0x34000000;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 2;
  return param_1;
}

