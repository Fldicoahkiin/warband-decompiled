// FUN_01334c70  Linux 0x1334c70

void FUN_01334c70(undefined8 *param_1,int param_2)

{
  *param_1 = &PTR__hkpVehicleWheelCollide_019d2dd0;
  *param_1 = &PTR__hkpVehicleLinearCastWheelCollide_019d3b70;
  param_1[5] = &PTR__hkpRejectChassisListener_019d3410;
  param_1[7] = &PTR_collidableAddedCallback_019d3458;
  if (param_2 == 0) {
    return;
  }
  *(undefined1 *)((long)param_1 + 0xd) = 2;
  return;
}

