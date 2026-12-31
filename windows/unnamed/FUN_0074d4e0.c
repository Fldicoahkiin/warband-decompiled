// FUN_0074d4e0  Windows 0x74d4e0

void FUN_0074d4e0(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = hkpVehicleWheelCollide::vftable;
    if (param_2 != 0) {
      *(undefined1 *)((int)param_1 + 9) = 0;
    }
    *param_1 = hkpVehicleRayCastWheelCollide::vftable;
    param_1[7] = hkpPhantomOverlapListener::vftable;
    param_1[5] = hkpRejectChassisListener::vftable;
    param_1[7] = hkpRejectChassisListener::vftable;
    if (param_2 != 0) {
      *(undefined1 *)((int)param_1 + 9) = 1;
    }
  }
  return;
}

