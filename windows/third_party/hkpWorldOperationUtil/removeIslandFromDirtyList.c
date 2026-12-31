// hkpWorldOperationUtil::removeIslandFromDirtyList(hkpWorld*, hkpSimulationIsland*)  Windows 0x6c6220

void FUN_006c6220(int param_1,int param_2)

{
  if (*(ushort *)(param_2 + 0x22) != 0xffff) {
    *(undefined4 *)(*(int *)(param_1 + 0x40) + (uint)*(ushort *)(param_2 + 0x22) * 4) = 0;
    *(undefined2 *)(param_2 + 0x22) = 0xffff;
  }
  return;
}

