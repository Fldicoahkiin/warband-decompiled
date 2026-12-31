// hkpSimulationIsland::internalAddEntity(hkpEntity*)  Windows 0x6d18a0

void __thiscall FUN_006d18a0(int param_1,int param_2)

{
  *(int *)(param_2 + 200) = param_1;
  *(undefined2 *)(param_2 + 0xa4) = *(undefined2 *)(param_1 + 0x4c);
  if (*(uint *)(param_1 + 0x4c) == (*(uint *)(param_1 + 0x50) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x48),4);
  }
  *(int *)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x4c) * 4) = param_2;
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
  return;
}

