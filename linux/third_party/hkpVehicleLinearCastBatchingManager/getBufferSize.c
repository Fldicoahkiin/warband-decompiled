// hkpVehicleLinearCastBatchingManager::getBufferSize(int, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Linux 0x133bd90

/* hkpVehicleLinearCastBatchingManager::getBufferSize(int, hkArray<hkpVehicleInstance*,
   hkContainerHeapAllocator>&) */

int __thiscall
hkpVehicleLinearCastBatchingManager::getBufferSize
          (hkpVehicleLinearCastBatchingManager *this,int param_1,hkArray *param_2)

{
  int local_10;
  int local_c;
  
  getTotalNumCommands(this,param_2,&local_10,&local_c);
  return local_10 * 0x90 + local_c * 0x70 + param_1 * 0x10;
}

