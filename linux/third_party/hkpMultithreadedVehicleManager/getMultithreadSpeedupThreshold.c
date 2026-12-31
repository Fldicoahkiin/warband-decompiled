// hkpMultithreadedVehicleManager::getMultithreadSpeedupThreshold(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Linux 0x1335420

/* hkpMultithreadedVehicleManager::getMultithreadSpeedupThreshold(hkArray<hkpVehicleInstance*,
   hkContainerHeapAllocator>&) */

undefined8 hkpMultithreadedVehicleManager::getMultithreadSpeedupThreshold(hkArray *param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0xc;
  if (*(char *)(*(long *)(**(long **)param_1 + 0x78) + 0xd) == '\x02') {
    uVar1 = 6;
  }
  return uVar1;
}

