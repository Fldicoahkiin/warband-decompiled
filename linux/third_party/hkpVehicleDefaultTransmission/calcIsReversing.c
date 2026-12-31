// hkpVehicleDefaultTransmission::calcIsReversing(hkpVehicleInstance const*, hkpVehicleTransmission::TransmissionOutput&) const  Linux 0x1339160

/* hkpVehicleDefaultTransmission::calcIsReversing(hkpVehicleInstance const*,
   hkpVehicleTransmission::TransmissionOutput&) const */

bool __thiscall
hkpVehicleDefaultTransmission::calcIsReversing
          (hkpVehicleDefaultTransmission *this,hkpVehicleInstance *param_1,
          TransmissionOutput *param_2)

{
  if (param_1[0xc4] == (hkpVehicleInstance)0x0) {
    return false;
  }
  return (char)param_2[0x12] < '\x01';
}

