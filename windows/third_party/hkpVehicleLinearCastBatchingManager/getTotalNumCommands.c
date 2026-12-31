// hkpVehicleLinearCastBatchingManager::getTotalNumCommands(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&, int&, int&) const  Windows 0x7540e0

int __fastcall FUN_007540e0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      iVar1 = (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 8) + iVar3 * 4) + 0x3c) + 0x30))()
      ;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + iVar1;
    } while (iVar3 < *(int *)(param_1 + 0xc));
  }
  return iVar2;
}

