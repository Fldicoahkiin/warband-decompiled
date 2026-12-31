// hkpWorldOperationUtil::removeIsland(hkpWorld*, hkpSimulationIsland*)  Windows 0x6c6440

void FUN_006c6440(int param_1,int param_2)

{
  if ((*(byte *)(param_2 + 0x26) & 3) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_2 + 0x20) * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x34) + -4 + *(int *)(param_1 + 0x38) * 4);
    *(ushort *)(*(int *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_2 + 0x20) * 4) + 0x20) =
         *(ushort *)(param_2 + 0x20);
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
    FUN_006c6220();
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_2 + 0x20) * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x28) + -4 + *(int *)(param_1 + 0x2c) * 4);
  *(ushort *)(*(int *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_2 + 0x20) * 4) + 0x20) =
       *(ushort *)(param_2 + 0x20);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  FUN_006c6220();
  return;
}

