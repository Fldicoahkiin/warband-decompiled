// hkpVehicleCastBatchingManager::addVehicle(hkpVehicleInstance*)  Windows 0x753990

void __thiscall FUN_00753990(int param_1,int param_2)

{
  FUN_007536f0(param_2);
  *(short *)(param_1 + 0x14) =
       *(short *)(param_1 + 0x14) - (ushort)*(byte *)(*(int *)(param_2 + 0x1c) + 0x20);
  return;
}

