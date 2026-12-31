// hkpWorldOperationUtil::removeIslandFromDirtyList(hkpWorld*, hkpSimulationIsland*)  macOS 0x1007ad290

void FUN_1007ad290(long param_1,long param_2)

{
  if ((ulong)*(ushort *)(param_2 + 0x2e) != 0xffff) {
    *(undefined8 *)(*(long *)(param_1 + 0x60) + (ulong)*(ushort *)(param_2 + 0x2e) * 8) = 0;
    *(undefined2 *)(param_2 + 0x2e) = 0xffff;
  }
  return;
}

