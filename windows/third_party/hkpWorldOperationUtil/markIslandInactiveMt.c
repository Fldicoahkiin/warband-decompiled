// hkpWorldOperationUtil::markIslandInactiveMt(hkpWorld*, hkpSimulationIsland*)  Windows 0x6c6e10

void FUN_006c6e10(int param_1,int param_2)

{
  *(byte *)(param_2 + 0x26) = *(byte *)(param_2 + 0x26) & 0xf3;
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0xbc));
  if (*(short *)(param_2 + 0x22) == -1) {
    *(undefined2 *)(param_2 + 0x22) = *(undefined2 *)(param_1 + 0x44);
    if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
      FUN_00645410((int *)(param_1 + 0x40),4);
    }
    *(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4) = param_2;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
  }
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0xbc));
  return;
}

