// hkpVehicleLinearCastWheelCollide::getTotalNumCommands() const  Windows 0x74dc60

int __thiscall FUN_0074dc60(int param_1,byte param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)((uint)param_2 * 0x60 + *(int *)(param_1 + 0x10));
  (**(code **)(*piVar1 + 0x28))();
  return piVar1[0x31];
}

