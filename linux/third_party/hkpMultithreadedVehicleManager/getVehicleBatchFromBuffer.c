// hkpMultithreadedVehicleManager::getVehicleBatchFromBuffer(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&, void*, hkpMultithreadedVehicleManager::VehicleCommandBatch&)  Linux 0x1335080

/* hkpMultithreadedVehicleManager::getVehicleBatchFromBuffer(hkArray<hkpVehicleInstance*,
   hkContainerHeapAllocator>&, void*, hkpMultithreadedVehicleManager::VehicleCommandBatch&) */

void hkpMultithreadedVehicleManager::getVehicleBatchFromBuffer
               (hkArray *param_1,void *param_2,VehicleCommandBatch *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  *(void **)param_3 = param_2;
  *(long *)(param_3 + 8) = (long)param_2 + (long)(iVar1 << 4);
  return;
}

