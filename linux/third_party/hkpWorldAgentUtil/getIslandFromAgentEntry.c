// hkpWorldAgentUtil::getIslandFromAgentEntry(hkpAgentNnEntry*, hkpSimulationIsland*, hkpSimulationIsland*)  Linux 0x1271c00

/* hkpWorldAgentUtil::getIslandFromAgentEntry(hkpAgentNnEntry*, hkpSimulationIsland*,
   hkpSimulationIsland*) */

hkpSimulationIsland *
hkpWorldAgentUtil::getIslandFromAgentEntry
          (hkpAgentNnEntry *param_1,hkpSimulationIsland *param_2,hkpSimulationIsland *param_3)

{
  int iVar1;
  int iVar2;
  hkpAgentNnEntry *phVar3;
  hkpSimulationIsland *phVar4;
  long lVar5;
  hkpSimulationIsland *phVar6;
  int iVar7;
  
  if (param_1[0x12] == (hkpAgentNnEntry)0x2) {
    phVar4 = param_2 + 0x98;
    phVar6 = param_3 + 0x98;
  }
  else {
    phVar4 = param_2 + 0x78;
    phVar6 = param_3 + 0x78;
  }
  iVar1 = *(int *)(phVar6 + 0x10);
  iVar2 = *(int *)(phVar4 + 0x10);
  iVar7 = iVar1;
  if (iVar2 <= iVar1) {
    iVar7 = iVar2;
  }
  if (iVar2 <= iVar1) {
    phVar6 = phVar4;
  }
  if (0 < iVar7) {
    lVar5 = 0;
    do {
      phVar3 = *(hkpAgentNnEntry **)(*(long *)(phVar6 + 8) + lVar5 * 8);
      if ((phVar3 <= param_1) && (param_1 < phVar3 + 0x3c0)) {
        if (iVar2 <= iVar1) {
          param_3 = param_2;
        }
        return param_3;
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < iVar7);
  }
  if (iVar1 < iVar2) {
    param_3 = param_2;
  }
  return param_3;
}

