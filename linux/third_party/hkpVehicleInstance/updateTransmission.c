// hkpVehicleInstance::updateTransmission(float, hkpVehicleTransmission::TransmissionOutput&)  Linux 0x133b1d0

/* hkpVehicleInstance::updateTransmission(float, hkpVehicleTransmission::TransmissionOutput&) */

void __thiscall
hkpVehicleInstance::updateTransmission
          (hkpVehicleInstance *this,float param_1,TransmissionOutput *param_2)

{
  param_2[0x10] = *(TransmissionOutput *)(*(long *)(this + 0x38) + 0x20);
  param_2[0x11] = *(TransmissionOutput *)(this + 0xe8);
  param_2[0x12] = *(TransmissionOutput *)(this + 0xe9);
  param_2[0x13] = *(TransmissionOutput *)(this + 0xea);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(this + 0xec);
  (**(code **)(**(long **)(this + 0x58) + 0x28))(*(long **)(this + 0x58),this,param_2);
  *(TransmissionOutput *)(this + 0xe8) = param_2[0x11];
  *(TransmissionOutput *)(this + 0xe9) = param_2[0x12];
  *(TransmissionOutput *)(this + 0xea) = param_2[0x13];
  *(undefined4 *)(this + 0xec) = *(undefined4 *)(param_2 + 0x14);
  return;
}

