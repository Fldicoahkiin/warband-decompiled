// hkpWorldOperationUtil::removeIslandFromDirtyList(hkpWorld*, hkpSimulationIsland*)  Linux 0x127cce0

/* hkpWorldOperationUtil::removeIslandFromDirtyList(hkpWorld*, hkpSimulationIsland*) */

void hkpWorldOperationUtil::removeIslandFromDirtyList
               (hkpWorld *param_1,hkpSimulationIsland *param_2)

{
  if (*(ushort *)(param_2 + 0x2e) != 0xffff) {
    *(undefined8 *)(*(long *)(param_1 + 0x60) + (ulong)*(ushort *)(param_2 + 0x2e) * 8) = 0;
    *(undefined2 *)(param_2 + 0x2e) = 0xffff;
  }
  return;
}

