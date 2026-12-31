// hkpVehicleInstance::updateEngine(float, hkpVehicleDriverInput::FilteredDriverInputOutput const&, hkpVehicleTransmission::TransmissionOutput const&)  Windows 0x74e9b0

void __thiscall FUN_0074e9b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = *(undefined4 *)(param_1 + 0xb8);
  local_8 = *(undefined4 *)(param_1 + 0xb4);
  iVar1 = param_1;
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(param_2,param_1,param_3,param_4,&local_8);
  *(undefined4 *)(param_1 + 0xb8) = param_3;
  *(int *)(param_1 + 0xb4) = iVar1;
  return;
}

