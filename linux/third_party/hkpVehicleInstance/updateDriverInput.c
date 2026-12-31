// hkpVehicleInstance::updateDriverInput(float, hkpVehicleDriverInput::FilteredDriverInputOutput&)  Linux 0x133b020

/* hkpVehicleInstance::updateDriverInput(float, hkpVehicleDriverInput::FilteredDriverInputOutput&)
    */

void hkpVehicleInstance::updateDriverInput(float param_1,FilteredDriverInputOutput *param_2)

{
  long in_RSI;
  
  *(FilteredDriverInputOutput *)(in_RSI + 0xd) = param_2[0xc4];
  (**(code **)(**(long **)(param_2 + 0x40) + 0x28))
            (*(long **)(param_2 + 0x40),param_2,*(undefined8 *)(param_2 + 0xa8));
  param_2[0xc4] = *(FilteredDriverInputOutput *)(in_RSI + 0xd);
  return;
}

