// hkpMultithreadedVehicleManager::getBufferSize(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Linux 0x1334f90

/* hkpMultithreadedVehicleManager::getBufferSize(hkArray<hkpVehicleInstance*,
   hkContainerHeapAllocator>&) */

int hkpMultithreadedVehicleManager::getBufferSize(hkArray *param_1)

{
  return *(int *)(param_1 + 8) * 0x280;
}

