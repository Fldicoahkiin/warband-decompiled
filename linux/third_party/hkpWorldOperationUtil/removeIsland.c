// hkpWorldOperationUtil::removeIsland(hkpWorld*, hkpSimulationIsland*)  Linux 0x127cd00

/* hkpWorldOperationUtil::removeIsland(hkpWorld*, hkpSimulationIsland*) */

void hkpWorldOperationUtil::removeIsland(hkpWorld *param_1,hkpSimulationIsland *param_2)

{
  if (((byte)param_2[0x32] & 1) == 0) {
    *(undefined8 *)(*(long *)(param_1 + 0x50) + (ulong)*(ushort *)(param_2 + 0x2c) * 8) =
         *(undefined8 *)(*(long *)(param_1 + 0x50) + (long)(*(int *)(param_1 + 0x58) + -1) * 8);
    *(ushort *)
     (*(long *)(*(long *)(param_1 + 0x50) + (ulong)*(ushort *)(param_2 + 0x2c) * 8) + 0x2c) =
         *(ushort *)(param_2 + 0x2c);
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
    removeIslandFromDirtyList(param_1,param_2);
    return;
  }
  *(undefined8 *)(*(long *)(param_1 + 0x40) + (ulong)*(ushort *)(param_2 + 0x2c) * 8) =
       *(undefined8 *)(*(long *)(param_1 + 0x40) + -8 + (long)*(int *)(param_1 + 0x48) * 8);
  *(ushort *)(*(long *)(*(long *)(param_1 + 0x40) + (ulong)*(ushort *)(param_2 + 0x2c) * 8) + 0x2c)
       = *(ushort *)(param_2 + 0x2c);
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
  removeIslandFromDirtyList(param_1,param_2);
  return;
}

