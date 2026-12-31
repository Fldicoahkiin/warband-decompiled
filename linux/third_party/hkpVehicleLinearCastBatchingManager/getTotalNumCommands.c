// hkpVehicleLinearCastBatchingManager::getTotalNumCommands(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&, int&, int&) const  Linux 0x133bd20

/* hkpVehicleLinearCastBatchingManager::getTotalNumCommands(hkArray<hkpVehicleInstance*,
   hkContainerHeapAllocator>&, int&, int&) const */

void __thiscall
hkpVehicleLinearCastBatchingManager::getTotalNumCommands
          (hkpVehicleLinearCastBatchingManager *this,hkArray *param_1,int *param_2,int *param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  
  *param_2 = 0;
  *param_3 = 0;
  iVar4 = 0;
  lVar3 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      iVar4 = iVar4 + 1;
      iVar2 = (**(code **)(**(long **)(*(long *)(*(long *)param_1 + lVar3) + 0x78) + 0x70))();
      *param_2 = *param_2 + iVar2;
      plVar1 = (long *)(*(long *)param_1 + lVar3);
      lVar3 = lVar3 + 8;
      *param_3 = *param_3 + (uint)*(byte *)(*(long *)(*plVar1 + 0x38) + 0x20);
    } while (iVar4 < *(int *)(param_1 + 8));
  }
  return;
}

