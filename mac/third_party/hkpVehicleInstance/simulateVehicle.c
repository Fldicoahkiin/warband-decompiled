// hkpVehicleInstance::simulateVehicle(hkStepInfo const&, hkpVehicleAerodynamics::AerodynamicsDragOutput const&, hkArray<float, hkContainerHeapAllocator> const&, hkArray<float, hkContainerHeapAllocator> const&, hkpVehicleJobResults*)  macOS 0x100028d80

void FUN_100028d80(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "TtSimulateVehicle";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  local_48 = param_3;
  local_40 = param_4;
  local_38 = param_5;
  (**(code **)(**(long **)(param_1 + 0x90) + 0x48))
            (*(long **)(param_1 + 0x90),param_1,param_2,&local_48,param_6);
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  return;
}

