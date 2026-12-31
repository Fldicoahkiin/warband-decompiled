// hkpSimulationIsland::addAction(hkpAction*)  Windows 0x6d1b50

void __thiscall FUN_006d1b50(int param_1,int param_2)

{
  if (*(uint *)(param_1 + 0x3c) == (*(uint *)(param_1 + 0x40) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x38),4);
  }
  *(int *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * 4) = param_2;
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  *(int *)(param_2 + 0xc) = param_1;
  return;
}

