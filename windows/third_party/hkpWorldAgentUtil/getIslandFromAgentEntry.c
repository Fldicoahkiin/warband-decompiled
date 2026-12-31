// hkpWorldAgentUtil::getIslandFromAgentEntry(hkpAgentNnEntry*, hkpSimulationIsland*, hkpSimulationIsland*)  Windows 0x6d2b60

int FUN_006d2b60(uint param_1,int param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  
  bVar1 = *(int *)(param_2 + 0x60) <= *(int *)(param_3 + 0x60);
  iVar4 = param_3;
  if (bVar1) {
    iVar4 = param_2;
  }
  bVar2 = 0;
  iVar3 = 0;
  if (0 < *(int *)(iVar4 + 0x60)) {
    puVar5 = *(uint **)(iVar4 + 0x5c);
    do {
      if ((*puVar5 <= param_1) && (param_1 < *puVar5 + 0x200)) {
        bVar2 = 1;
        break;
      }
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar3 < *(int *)(iVar4 + 0x60));
  }
  if (!(bool)(bVar2 ^ bVar1)) {
    param_3 = param_2;
  }
  return param_3;
}

