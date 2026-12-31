// hkpVehicleInstance::simulateVehicle(hkStepInfo const&, hkpVehicleAerodynamics::AerodynamicsDragOutput const&, hkArray<float, hkContainerHeapAllocator> const&, hkArray<float, hkContainerHeapAllocator> const&, hkpVehicleJobResults*)  Linux 0x133b760

/* hkpVehicleInstance::simulateVehicle(hkStepInfo const&,
   hkpVehicleAerodynamics::AerodynamicsDragOutput const&, hkArray<float, hkContainerHeapAllocator>
   const&, hkArray<float, hkContainerHeapAllocator> const&, hkpVehicleJobResults*) */

void __thiscall
hkpVehicleInstance::simulateVehicle
          (hkpVehicleInstance *this,hkStepInfo *param_1,AerodynamicsDragOutput *param_2,
          hkArray *param_3,hkArray *param_4,hkpVehicleJobResults *param_5)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *in_FS_OFFSET;
  AerodynamicsDragOutput *local_58;
  hkArray *local_50;
  hkArray *local_48;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtSimulateVehicle";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  local_58 = param_2;
  local_50 = param_3;
  local_48 = param_4;
  (**(code **)(**(long **)(this + 0x90) + 0x48))
            (*(long **)(this + 0x90),this,param_1,&local_58,param_5);
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

