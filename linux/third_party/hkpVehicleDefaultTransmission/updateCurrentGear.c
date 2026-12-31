// hkpVehicleDefaultTransmission::updateCurrentGear(float, hkpVehicleInstance const*, hkpVehicleTransmission::TransmissionOutput&)  Linux 0x13391c0

/* hkpVehicleDefaultTransmission::updateCurrentGear(float, hkpVehicleInstance const*,
   hkpVehicleTransmission::TransmissionOutput&) */

void __thiscall
hkpVehicleDefaultTransmission::updateCurrentGear
          (hkpVehicleDefaultTransmission *this,float param_1,hkpVehicleInstance *param_2,
          TransmissionOutput *param_3)

{
  float fVar1;
  undefined4 uVar2;
  
  fVar1 = *(float *)(param_3 + 0x14);
  *(float *)(param_3 + 0x14) = fVar1 - param_1;
  if ((param_3[0x13] != (TransmissionOutput)0x0) && (fVar1 - param_1 <= 0.0)) {
    param_3[0x13] = (TransmissionOutput)0x0;
  }
  if (param_3[0x11] == (TransmissionOutput)0x0) {
    fVar1 = *(float *)param_3;
    if ((fVar1 < *(float *)(this + 0xc)) && ('\0' < (char)param_3[0x12])) {
      param_3[0x12] = (TransmissionOutput)((char)param_3[0x12] + -1);
      uVar2 = *(undefined4 *)(this + 0x18);
      param_3[0x13] = (TransmissionOutput)0x1;
      *(undefined4 *)(param_3 + 0x14) = uVar2;
    }
    if (*(float *)(this + 0x10) <= fVar1 && fVar1 != *(float *)(this + 0x10)) {
      if (*(int *)(this + 0x28) <= (char)param_3[0x12] + 1) {
        return;
      }
      param_3[0x12] = (TransmissionOutput)((char)param_3[0x12] + '\x01');
      uVar2 = *(undefined4 *)(this + 0x18);
      param_3[0x13] = (TransmissionOutput)0x1;
      *(undefined4 *)(param_3 + 0x14) = uVar2;
    }
  }
  return;
}

