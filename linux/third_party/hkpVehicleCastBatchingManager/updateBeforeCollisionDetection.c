// hkpVehicleCastBatchingManager::updateBeforeCollisionDetection(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Linux 0x1340650

/* hkpVehicleCastBatchingManager::updateBeforeCollisionDetection(hkArray<hkpVehicleInstance*,
   hkContainerHeapAllocator>&) */

void __thiscall
hkpVehicleCastBatchingManager::updateBeforeCollisionDetection
          (hkpVehicleCastBatchingManager *this,hkArray *param_1)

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

