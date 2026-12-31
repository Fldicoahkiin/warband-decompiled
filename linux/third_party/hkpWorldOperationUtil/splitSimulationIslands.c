// hkpWorldOperationUtil::splitSimulationIslands(hkpWorld*)  Linux 0x127c990

/* hkpWorldOperationUtil::splitSimulationIslands(hkpWorld*) */

void hkpWorldOperationUtil::splitSimulationIslands(hkpWorld *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  
  if ((param_1[0x138] != (hkpWorld)0x0) && (uVar3 = *(int *)(param_1 + 0x48) - 1, -1 < (int)uVar3))
  {
    lVar4 = (long)(int)uVar3 * 8;
    lVar2 = ((long)(int)uVar3 - (ulong)uVar3) * 8 + -8;
    do {
      while (puVar1 = (undefined8 *)(*(long *)(param_1 + 0x40) + lVar4),
            ((byte)((hkpSimulationIsland *)*puVar1)[0x31] & 1) != 0) {
        lVar4 = lVar4 + -8;
        splitSimulationIsland(param_1,(hkpSimulationIsland *)*puVar1);
        if (lVar4 == lVar2) {
          return;
        }
      }
      lVar4 = lVar4 + -8;
    } while (lVar4 != lVar2);
  }
  return;
}

