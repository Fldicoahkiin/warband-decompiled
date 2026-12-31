// hkpVehicleRayCastWheelCollide::collideWheels(float, hkpVehicleInstance const*, hkpVehicleWheelCollide::CollisionDetectionWheelOutput*)  Windows 0x753620

void __thiscall FUN_00753620(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
    FUN_00645410(param_2,4);
  }
  *(undefined4 *)(*param_2 + param_2[1] * 4) = uVar1;
  param_2[1] = param_2[1] + 1;
  return;
}

