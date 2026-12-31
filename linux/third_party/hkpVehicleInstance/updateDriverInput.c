// hkpVehicleInstance::updateDriverInput(float, hkpVehicleDriverInput::FilteredDriverInputOutput&)  Linux 0x133b020

/* hkpVehicleInstance::updateDriverInput(float, hkpVehicleDriverInput::FilteredDriverInputOutput&)
    */

void __thiscall
hkpVehicleInstance::updateDriverInput
          (hkpVehicleInstance *this,float param_1,FilteredDriverInputOutput *param_2)

{
  param_2[0xd] = *(FilteredDriverInputOutput *)(this + 0xc4);
  (**(code **)(**(long **)(this + 0x40) + 0x28))
            (*(long **)(this + 0x40),this,*(undefined8 *)(this + 0xa8),param_2);
  *(FilteredDriverInputOutput *)(this + 0xc4) = param_2[0xd];
  return;
}

