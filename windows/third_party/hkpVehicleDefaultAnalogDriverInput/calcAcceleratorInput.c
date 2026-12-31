// hkpVehicleDefaultAnalogDriverInput::calcAcceleratorInput(float, hkpVehicleInstance const*, hkpVehicleDriverInputAnalogStatus const*, hkpVehicleDriverInput::FilteredDriverInputOutput&) const  Windows 0x7546d0

void __thiscall FUN_007546d0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  
  if ((*(char *)(param_3 + 0xcc) == '\0') || (*(char *)(param_1 + 0x14) == '\0')) {
    fVar1 = *(float *)(param_4 + 0xc);
  }
  else {
    fVar1 = -*(float *)(param_4 + 0xc);
  }
  if (fVar1 < 0.0) {
    return;
  }
  return;
}

