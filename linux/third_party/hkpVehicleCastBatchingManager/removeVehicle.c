// hkpVehicleCastBatchingManager::removeVehicle(hkpVehicleInstance*)  Linux 0x1340920

/* hkpVehicleCastBatchingManager::removeVehicle(hkpVehicleInstance*) */

void __thiscall
hkpVehicleCastBatchingManager::removeVehicle
          (hkpVehicleCastBatchingManager *this,hkpVehicleInstance *param_1)

{
  hkpVehicleManager::removeVehicle((hkpVehicleManager *)this,param_1);
  *(ushort *)(this + 0x20) =
       *(short *)(this + 0x20) - (ushort)*(byte *)(*(long *)(param_1 + 0x38) + 0x20);
  return;
}

