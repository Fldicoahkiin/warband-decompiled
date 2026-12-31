// hkpVehicleInstance::updateTransmission(float, hkpVehicleTransmission::TransmissionOutput&)  Linux 0x133b1d0

/* hkpVehicleInstance::updateTransmission(float, hkpVehicleTransmission::TransmissionOutput&) */

void hkpVehicleInstance::updateTransmission(float param_1,TransmissionOutput *param_2)

{
  long in_RSI;
  
  *(undefined1 *)(in_RSI + 0x10) = *(undefined1 *)(*(long *)(param_2 + 0x38) + 0x20);
  *(TransmissionOutput *)(in_RSI + 0x11) = param_2[0xe8];
  *(TransmissionOutput *)(in_RSI + 0x12) = param_2[0xe9];
  *(TransmissionOutput *)(in_RSI + 0x13) = param_2[0xea];
  *(undefined4 *)(in_RSI + 0x14) = *(undefined4 *)(param_2 + 0xec);
  (**(code **)(**(long **)(param_2 + 0x58) + 0x28))(*(long **)(param_2 + 0x58),param_2);
  param_2[0xe8] = *(TransmissionOutput *)(in_RSI + 0x11);
  param_2[0xe9] = *(TransmissionOutput *)(in_RSI + 0x12);
  param_2[0xea] = *(TransmissionOutput *)(in_RSI + 0x13);
  *(undefined4 *)(param_2 + 0xec) = *(undefined4 *)(in_RSI + 0x14);
  return;
}

