// hkpVehicleDefaultTransmission::updateCurrentGear(float, hkpVehicleInstance const*, hkpVehicleTransmission::TransmissionOutput&)  Windows 0x754dd0

float10 __thiscall FUN_00754dd0(int param_1,undefined4 param_2,int param_3)

{
  if (*(char *)(param_3 + 0xd) == '\0') {
    return (float10)(*(float *)(param_1 + 0x10) *
                    *(float *)(*(int *)(param_1 + 0x1c) + *(char *)(param_3 + 0xe) * 4));
  }
  return (float10)(*(float *)(param_1 + 0x10) * -*(float *)(param_1 + 0x18));
}

