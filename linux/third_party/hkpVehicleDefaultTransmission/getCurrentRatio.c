// hkpVehicleDefaultTransmission::getCurrentRatio(hkpVehicleInstance const*, hkpVehicleTransmission::TransmissionOutput&) const  Linux 0x1338ff0

/* hkpVehicleDefaultTransmission::getCurrentRatio(hkpVehicleInstance const*,
   hkpVehicleTransmission::TransmissionOutput&) const */

float __thiscall
hkpVehicleDefaultTransmission::getCurrentRatio
          (hkpVehicleDefaultTransmission *this,hkpVehicleInstance *param_1,
          TransmissionOutput *param_2)

{
  if (param_2[0x11] == (TransmissionOutput)0x0) {
    return *(float *)(*(long *)(this + 0x20) + (long)(char)param_2[0x12] * 4) *
           *(float *)(this + 0x14);
  }
  return -*(float *)(this + 0x1c) * *(float *)(this + 0x14);
}

