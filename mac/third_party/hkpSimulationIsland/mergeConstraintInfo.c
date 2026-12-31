// hkpSimulationIsland::mergeConstraintInfo(hkpSimulationIsland&)  macOS 0x1007babc0

void FUN_1007babc0(long param_1,long param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0xc);
  if (*(int *)(param_2 + 0xc) <= *(int *)(param_1 + 0xc)) {
    iVar1 = *(int *)(param_1 + 0xc);
  }
  *(int *)(param_1 + 0xc) = iVar1;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + *(int *)(param_2 + 0x10);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *(int *)(param_2 + 0x14);
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + *(int *)(param_2 + 0x18);
  return;
}

