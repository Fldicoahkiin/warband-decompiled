// FUN_01334e70  Linux 0x1334e70

void FUN_01334e70(undefined8 *param_1,int param_2)

{
  *param_1 = &PTR__hkpVehicleWheelCollide_019d2dd0;
  *param_1 = &PTR__hkpVehicleRayCastWheelCollide_019d3e50;
  param_1[4] = &PTR__hkpRejectChassisListener_019d3410;
  param_1[6] = &PTR_collidableAddedCallback_019d3458;
  if (param_2 == 0) {
    return;
  }
  *(undefined1 *)((long)param_1 + 0xd) = 1;
  return;
}

