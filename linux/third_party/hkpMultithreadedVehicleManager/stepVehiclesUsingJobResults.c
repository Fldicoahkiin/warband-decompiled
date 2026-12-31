// hkpMultithreadedVehicleManager::stepVehiclesUsingJobResults(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&, hkStepInfo const&, void*)  Linux 0x1335230

/* hkpMultithreadedVehicleManager::stepVehiclesUsingJobResults(hkArray<hkpVehicleInstance*,
   hkContainerHeapAllocator>&, hkStepInfo const&, void*) */

void hkpMultithreadedVehicleManager::stepVehiclesUsingJobResults
               (hkArray *param_1,hkStepInfo *param_2,void *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  long local_38 [3];
  
  getVehicleBatchFromBuffer(param_1,param_3,(VehicleCommandBatch *)local_38);
  iVar3 = *(int *)(param_1 + 8);
  if (0 < iVar3) {
    lVar4 = 0;
    do {
      lVar1 = lVar4 * 2;
      puVar2 = (undefined8 *)(*(long *)param_1 + lVar4);
      lVar4 = lVar4 + 8;
      hkpVehicleJobResults::applyForcesFromStep
                (*(hkpVehicleJobResults **)(local_38[0] + lVar1),(hkpVehicleInstance *)*puVar2);
    } while (lVar4 != (ulong)(iVar3 - 1) * 8 + 8);
  }
  return;
}

