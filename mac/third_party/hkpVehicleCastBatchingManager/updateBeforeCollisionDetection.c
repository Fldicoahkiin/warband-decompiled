// hkpVehicleCastBatchingManager::updateBeforeCollisionDetection(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  macOS 0x100023ae0

void FUN_100023ae0(undefined8 param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_2[1];
  if (0 < (int)lVar1) {
    lVar2 = 0;
    do {
      FUN_100028330(*(undefined8 *)(*param_2 + lVar2 * 8));
      lVar2 = lVar2 + 1;
    } while ((int)lVar1 != (int)lVar2);
  }
  return;
}

