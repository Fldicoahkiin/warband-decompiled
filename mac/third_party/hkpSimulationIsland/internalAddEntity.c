// hkpSimulationIsland::internalAddEntity(hkpEntity*)  macOS 0x1007ba630

void FUN_1007ba630(long param_1,long param_2)

{
  uint uVar1;
  
  *(long *)(param_2 + 0x128) = param_1;
  *(undefined2 *)(param_2 + 0xf4) = *(undefined2 *)(param_1 + 0x68);
  uVar1 = *(uint *)(param_1 + 0x68);
  if (uVar1 == (*(uint *)(param_1 + 0x6c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x60,8);
    uVar1 = *(uint *)(param_1 + 0x68);
  }
  *(long *)(*(long *)(param_1 + 0x60) + (long)(int)uVar1 * 8) = param_2;
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
  return;
}

