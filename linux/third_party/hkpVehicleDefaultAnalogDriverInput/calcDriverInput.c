// hkpVehicleDefaultAnalogDriverInput::calcDriverInput(float, hkpVehicleInstance const*, hkpVehicleDriverInputStatus const*, hkpVehicleDriverInput::FilteredDriverInputOutput&)  Linux 0x13364b0

/* hkpVehicleDefaultAnalogDriverInput::calcDriverInput(float, hkpVehicleInstance const*,
   hkpVehicleDriverInputStatus const*, hkpVehicleDriverInput::FilteredDriverInputOutput&) */

void __thiscall
hkpVehicleDefaultAnalogDriverInput::calcDriverInput
          (hkpVehicleDefaultAnalogDriverInput *this,float param_1,hkpVehicleInstance *param_2,
          hkpVehicleDriverInputStatus *param_3,FilteredDriverInputOutput *param_4)

{
  FilteredDriverInputOutput FVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*(long *)this + 0x30))();
  *(undefined4 *)param_4 = uVar2;
  uVar2 = (**(code **)(*(long *)this + 0x38))(param_1,this,param_2,param_3,param_4);
  *(undefined4 *)(param_4 + 4) = uVar2;
  uVar2 = (**(code **)(*(long *)this + 0x48))(param_1,this,param_2,param_3,param_4);
  *(undefined4 *)(param_4 + 8) = uVar2;
  param_4[0xc] = *(FilteredDriverInputOutput *)(param_3 + 0x14);
  FVar1 = (FilteredDriverInputOutput)
          (**(code **)(*(long *)this + 0x40))(param_1,this,param_2,param_3,param_4);
  param_4[0xd] = FVar1;
  return;
}

