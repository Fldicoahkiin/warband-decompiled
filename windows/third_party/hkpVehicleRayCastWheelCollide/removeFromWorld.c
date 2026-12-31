// hkpVehicleRayCastWheelCollide::removeFromWorld()  Windows 0x752cb0

void __thiscall FUN_00752cb0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  if (*(int *)(param_1 + 0x10) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2c) = param_2;
  }
  return;
}

