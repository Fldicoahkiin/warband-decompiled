// hkpVehicleDefaultAnalogDriverInput::calcSteeringInput(float, hkpVehicleInstance const*, hkpVehicleDriverInputAnalogStatus const*, hkpVehicleDriverInput::FilteredDriverInputOutput&) const  Linux 0x1336560

/* hkpVehicleDefaultAnalogDriverInput::calcSteeringInput(float, hkpVehicleInstance const*,
   hkpVehicleDriverInputAnalogStatus const*, hkpVehicleDriverInput::FilteredDriverInputOutput&)
   const */

float hkpVehicleDefaultAnalogDriverInput::calcSteeringInput
                (float param_1,hkpVehicleInstance *param_2,
                hkpVehicleDriverInputAnalogStatus *param_3,FilteredDriverInputOutput *param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *(float *)(param_2 + 0x14);
  fVar4 = ABS(*(float *)(param_4 + 0xc));
  if (fVar4 < fVar1) {
    return 0.0;
  }
  uVar3 = -(uint)(0.0 < *(float *)(param_4 + 0xc));
  fVar2 = *(float *)(param_2 + 0xc);
  fVar5 = (float)(~uVar3 & 0xbf800000 | uVar3 & 0x3f800000);
  if (fVar2 <= fVar4) {
    fVar6 = (fVar2 - fVar1) * *(float *)(param_2 + 0x10);
    return ((fVar4 - fVar2) * ((1.0 - fVar6) / (((fVar1 - fVar2) - fVar1) + 1.0)) + fVar6) * fVar5;
  }
  return (fVar4 - fVar1) * *(float *)(param_2 + 0x10) * fVar5;
}

