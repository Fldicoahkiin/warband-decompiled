// hkpVehicleDefaultAnalogDriverInput::calcDriverInput(float, hkpVehicleInstance const*, hkpVehicleDriverInputStatus const*, hkpVehicleDriverInput::FilteredDriverInputOutput&)  Windows 0x754670

float10 __thiscall FUN_00754670(int param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  
  if ((*(char *)(param_3 + 0xcc) == '\0') || (*(char *)(param_1 + 0x14) == '\0')) {
    fVar1 = *(float *)(param_4 + 0xc);
  }
  else {
    fVar1 = -*(float *)(param_4 + 0xc);
  }
  if ((*(char *)(param_1 + 0x14) == '\0') && (*(char *)(param_3 + 0xcc) != '\0')) {
    return (float10)1;
  }
  if ((float10)0 < (float10)fVar1) {
    return (float10)0;
  }
  return (float10)(float)((float10)fVar1 * (float10)-1.0);
}

