// hkpSimulationIsland::addAction(hkpAction*)  macOS 0x1007ba6f0

void FUN_1007ba6f0(long param_1,long param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x50);
  if (uVar1 == (*(uint *)(param_1 + 0x54) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x48,8);
    uVar1 = *(uint *)(param_1 + 0x50);
  }
  *(long *)(*(long *)(param_1 + 0x48) + (long)(int)uVar1 * 8) = param_2;
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  *(long *)(param_2 + 0x18) = param_1;
  return;
}

