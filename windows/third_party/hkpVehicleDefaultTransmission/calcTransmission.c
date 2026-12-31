// hkpVehicleDefaultTransmission::calcTransmission(float, hkpVehicleInstance const*, hkpVehicleTransmission::TransmissionOutput&)  Windows 0x754ea0

float10 __thiscall FUN_00754ea0(int *param_1,undefined4 param_2,int param_3)

{
  float10 fVar1;
  float unaff_retaddr;
  
  if (*(char *)(param_3 + 0xf) == '\0') {
    fVar1 = (float10)(**(code **)(*param_1 + 0x20))(param_2,param_3);
    return (float10)(float)(fVar1 * (float10)unaff_retaddr);
  }
  return (float10)0;
}

