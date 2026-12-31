// hkpVehicleInstance::addToWorld(hkpWorld*)  Windows 0x74f520

void __fastcall FUN_0074f520(int param_1)

{
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x24))();
  FUN_006a5390((void *)(*(int **)(param_1 + 0x18))[2],(undefined1 *)((int)&uStack_4 + 3),
               *(int **)(param_1 + 0x18));
  return;
}

