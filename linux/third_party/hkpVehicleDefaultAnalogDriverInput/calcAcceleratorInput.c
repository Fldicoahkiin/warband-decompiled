// hkpVehicleDefaultAnalogDriverInput::calcAcceleratorInput(float, hkpVehicleInstance const*, hkpVehicleDriverInputAnalogStatus const*, hkpVehicleDriverInput::FilteredDriverInputOutput&) const  Linux 0x1336410

/* hkpVehicleDefaultAnalogDriverInput::calcAcceleratorInput(float, hkpVehicleInstance const*,
   hkpVehicleDriverInputAnalogStatus const*, hkpVehicleDriverInput::FilteredDriverInputOutput&)
   const */

float hkpVehicleDefaultAnalogDriverInput::calcAcceleratorInput
                (float param_1,hkpVehicleInstance *param_2,
                hkpVehicleDriverInputAnalogStatus *param_3,FilteredDriverInputOutput *param_4)

{
  float fVar1;
  
  if (param_3[0xe8] == (hkpVehicleDriverInputAnalogStatus)0x0) {
    fVar1 = *(float *)(param_4 + 0x10);
  }
  else {
    if (param_2[0x18] == (hkpVehicleInstance)0x0) {
      return 1.0;
    }
    fVar1 = -*(float *)(param_4 + 0x10);
  }
  if (0.0 < fVar1) {
    return 0.0;
  }
  return -fVar1;
}

