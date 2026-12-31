// hkpWorldOperationUtil::validateWorld(hkpWorld*)  Linux 0x127c1d0

/* hkpWorldOperationUtil::validateWorld(hkpWorld*) */

void hkpWorldOperationUtil::validateWorld(hkpWorld *param_1)

{
  uint uVar1;
  long lVar2;
  
  uVar1 = *(int *)(param_1 + 0x48) - 1;
  if (-1 < (int)uVar1) {
    lVar2 = (long)(int)uVar1 * 8;
    do {
      lVar2 = lVar2 + -8;
      hkpSimulationIsland::isValid();
    } while (lVar2 != ((long)(int)uVar1 - (ulong)uVar1) * 8 + -8);
  }
  uVar1 = *(int *)(param_1 + 0x58) - 1;
  if (-1 < (int)uVar1) {
    lVar2 = (long)(int)uVar1 * 8;
    do {
      lVar2 = lVar2 + -8;
      hkpSimulationIsland::isValid();
    } while (lVar2 != ((long)(int)uVar1 - (ulong)uVar1) * 8 + -8);
  }
  hkpSimulationIsland::isValid();
  return;
}

