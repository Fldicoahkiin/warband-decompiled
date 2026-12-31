// hkpVehicleLinearCastBatchingManager::getLinearCastBatchFromBuffer(void*, int, hkpVehicleLinearCastBatchingManager::LinearCastBatch&, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Windows 0x754160

void __thiscall FUN_00754160(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = FUN_007540e0();
  uVar1 = *(ushort *)(param_1 + 0x14);
  *param_4 = param_2;
  param_2 = param_2 + (uint)uVar1 * 0x50;
  param_4[1] = param_2;
  param_2 = param_2 + iVar2 * 0x50;
  param_4[2] = param_2;
  param_4[3] = iVar2 * 0x30 + param_2;
  return;
}

