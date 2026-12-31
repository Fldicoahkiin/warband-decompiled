// FUN_00753550  Windows 0x753550

undefined4 * __fastcall FUN_00753550(undefined4 *param_1)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkpVehicleRayCastWheelCollide::vftable;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 1;
  param_1[7] = hkpPhantomOverlapListener::vftable;
  param_1[5] = hkpRejectChassisListener::vftable;
  param_1[7] = hkpRejectChassisListener::vftable;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 1;
  return param_1;
}

