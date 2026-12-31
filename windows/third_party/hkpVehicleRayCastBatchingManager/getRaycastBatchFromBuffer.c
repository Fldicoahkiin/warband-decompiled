// hkpVehicleRayCastBatchingManager::getRaycastBatchFromBuffer(void*, int, hkpVehicleRayCastBatchingManager::RaycastBatch&, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Windows 0x753bd0

void __thiscall FUN_00753bd0(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(ushort *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0xc);
  iVar3 = (uint)uVar1 * 0x50 + param_2;
  param_4[1] = iVar3;
  iVar3 = iVar3 + (uint)uVar1 * 0x60;
  *param_4 = param_2;
  param_4[3] = (iVar2 + 0xfU & 0xfffffff0) + iVar3;
  param_4[2] = iVar3;
  return;
}

