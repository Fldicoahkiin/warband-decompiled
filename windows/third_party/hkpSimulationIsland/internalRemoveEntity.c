// hkpSimulationIsland::internalRemoveEntity(hkpEntity*)  Windows 0x6d17c0

void __thiscall FUN_006d17c0(int param_1,int param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x48) + (uint)*(ushort *)(param_2 + 0xa4) * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x48) + -4 + *(int *)(param_1 + 0x4c) * 4);
  *(ushort *)(*(int *)(*(int *)(param_1 + 0x48) + (uint)*(ushort *)(param_2 + 0xa4) * 4) + 0xa4) =
       *(ushort *)(param_2 + 0xa4);
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
  *(undefined4 *)(param_2 + 200) = 0;
  *(undefined2 *)(param_2 + 0xa4) = 0xffff;
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xfd | 1;
  return;
}

