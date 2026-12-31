// hkpWorldOperationUtil::splitSimulationIsland(hkpWorld*, hkpSimulationIsland*)  Linux 0x127c800

/* hkpWorldOperationUtil::splitSimulationIsland(hkpWorld*, hkpSimulationIsland*) */

void hkpWorldOperationUtil::splitSimulationIsland(hkpWorld *param_1,hkpSimulationIsland *param_2)

{
  hkpSimulationIsland hVar1;
  long lVar2;
  hkpSimulationIsland *phVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  hkArray *phVar7;
  char cVar8;
  uint uVar9;
  
  hVar1 = param_2[0x32];
  phVar7 = (hkArray *)(param_1 + 0x40);
  if (((byte)hVar1 & 1) == 0) {
    phVar7 = (hkArray *)(param_1 + 0x50);
  }
  param_2[0x31] = (hkpSimulationIsland)((byte)param_2[0x31] & 0xfc);
  uVar6 = *(uint *)(phVar7 + 8);
  splitSimulationIsland(param_2,param_1,phVar7,(hkArray *)0x0);
  if ((int)uVar6 < *(int *)(phVar7 + 8)) {
    lVar5 = (long)(int)uVar6;
    cVar4 = (char)uVar6;
    if (((byte)hVar1 & 1) == 0) {
      lVar5 = lVar5 << 3;
      do {
        lVar2 = *(long *)(*(long *)phVar7 + lVar5);
        lVar5 = lVar5 + 8;
        *(byte *)(lVar2 + 0x32) = *(byte *)(lVar2 + 0x32) & 0xf0;
        cVar8 = (char)uVar6;
        uVar6 = uVar6 + 1;
        *(char *)(lVar2 + 0x30) = ((char)param_2[0x30] - cVar4) + cVar8;
      } while ((int)uVar6 < *(int *)(phVar7 + 8));
      return;
    }
    if (((byte)param_2[0x32] >> 2 & 1) == 0) {
      lVar5 = lVar5 * 8;
      uVar9 = uVar6;
      do {
        phVar3 = *(hkpSimulationIsland **)(*(long *)phVar7 + lVar5);
        lVar5 = lVar5 + 8;
        phVar3[0x32] = (hkpSimulationIsland)
                       ((byte)phVar3[0x32] & 0xf0 | ((byte)hVar1 & 1) << 2 | (byte)hVar1 & 1);
        cVar8 = (char)uVar9;
        markIslandInactive(param_1,phVar3);
        uVar9 = uVar9 & 0xff;
        cVar4 = (char)uVar6;
        uVar6 = uVar6 + 1;
        phVar3[0x30] = (hkpSimulationIsland)(((char)param_2[0x30] - cVar8) + cVar4);
      } while ((int)uVar6 < *(int *)(phVar7 + 8));
      return;
    }
    lVar5 = lVar5 << 3;
    do {
      lVar2 = *(long *)(*(long *)phVar7 + lVar5);
      lVar5 = lVar5 + 8;
      *(byte *)(lVar2 + 0x32) =
           *(byte *)(lVar2 + 0x32) & 0xf0 | ((byte)hVar1 & 1) * '\x04' | (byte)hVar1 & 1;
      cVar8 = (char)uVar6;
      uVar6 = uVar6 + 1;
      *(char *)(lVar2 + 0x30) = ((char)param_2[0x30] - cVar4) + cVar8;
    } while ((int)uVar6 < *(int *)(phVar7 + 8));
  }
  return;
}

