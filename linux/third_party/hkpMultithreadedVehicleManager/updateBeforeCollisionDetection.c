// hkpMultithreadedVehicleManager::updateBeforeCollisionDetection(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Linux 0x1334fa0

/* hkpMultithreadedVehicleManager::updateBeforeCollisionDetection(hkArray<hkpVehicleInstance*,
   hkContainerHeapAllocator>&) */

void hkpMultithreadedVehicleManager::updateBeforeCollisionDetection(hkArray *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = *(int *)(param_1 + 8);
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      puVar1 = (undefined8 *)(*(long *)param_1 + lVar3);
      lVar3 = lVar3 + 8;
      hkpVehicleInstance::updateBeforeCollisionDetection((hkpVehicleInstance *)*puVar1);
    } while (lVar3 != (ulong)(iVar2 - 1) * 8 + 8);
  }
  return;
}

