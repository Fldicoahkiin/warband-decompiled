// hkpVehicleInstance::updateDriverInput(float, hkpVehicleDriverInput::FilteredDriverInputOutput&)  Windows 0x74e8f0

void __thiscall FUN_0074e8f0(int param_1,undefined4 param_2,int param_3)

{
  *(undefined1 *)(param_3 + 0xd) = *(undefined1 *)(param_1 + 0xb0);
  (**(code **)(**(int **)(param_1 + 0x20) + 0xc))
            (param_2,param_1,*(undefined4 *)(param_1 + 0x9c),param_3);
  *(undefined1 *)(param_1 + 0xb0) = *(undefined1 *)(param_3 + 0xd);
  return;
}

