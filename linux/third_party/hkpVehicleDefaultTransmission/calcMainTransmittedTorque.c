// hkpVehicleDefaultTransmission::calcMainTransmittedTorque(hkpVehicleInstance const*, hkpVehicleTransmission::TransmissionOutput&) const  Linux 0x1339180

/* hkpVehicleDefaultTransmission::calcMainTransmittedTorque(hkpVehicleInstance const*,
   hkpVehicleTransmission::TransmissionOutput&) const */

float __thiscall
hkpVehicleDefaultTransmission::calcMainTransmittedTorque
          (hkpVehicleDefaultTransmission *this,hkpVehicleInstance *param_1,
          TransmissionOutput *param_2)

{
  float fVar1;
  float fVar2;
  
  if (param_2[0x13] == (TransmissionOutput)0x0) {
    fVar1 = *(float *)(param_1 + 200);
    fVar2 = (float)(**(code **)(*(long *)this + 0x50))();
    return fVar2 * fVar1;
  }
  return 0.0;
}

