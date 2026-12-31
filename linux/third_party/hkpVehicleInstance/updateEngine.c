// hkpVehicleInstance::updateEngine(float, hkpVehicleDriverInput::FilteredDriverInputOutput const&, hkpVehicleTransmission::TransmissionOutput const&)  Linux 0x133b260

/* hkpVehicleInstance::updateEngine(float, hkpVehicleDriverInput::FilteredDriverInputOutput const&,
   hkpVehicleTransmission::TransmissionOutput const&) */

void hkpVehicleInstance::updateEngine
               (float param_1,FilteredDriverInputOutput *param_2,TransmissionOutput *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_2 + 0xcc);
  uVar2 = *(undefined4 *)(param_2 + 200);
  (**(code **)(**(long **)(param_2 + 0x50) + 0x28))(*(long **)(param_2 + 0x50),param_2,param_3);
  *(undefined4 *)(param_2 + 0xcc) = uVar1;
  *(undefined4 *)(param_2 + 200) = uVar2;
  return;
}

