// hkpVehicleCastBatchingManager::updateBeforeCollisionDetection(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Windows 0x753b90

int __thiscall FUN_00753b90(int param_1,int param_2)

{
  return (uint)*(ushort *)(param_1 + 0x14) * 0xb0 + param_2 * 0x10 +
         (*(int *)(param_1 + 0xc) + 0xfU & 0xfffffff0);
}

