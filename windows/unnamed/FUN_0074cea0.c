// FUN_0074cea0  Windows 0x74cea0

void FUN_0074cea0(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = hkpVehicleWheelCollide::vftable;
    if (param_2 != 0) {
      *(undefined1 *)((int)param_1 + 9) = 0;
    }
    *param_1 = hkpVehicleLinearCastWheelCollide::vftable;
    param_1[9] = hkpPhantomOverlapListener::vftable;
    param_1[7] = hkpRejectChassisListener::vftable;
    param_1[9] = hkpRejectChassisListener::vftable;
    if (param_2 != 0) {
      *(undefined1 *)((int)param_1 + 9) = 2;
    }
  }
  return;
}

