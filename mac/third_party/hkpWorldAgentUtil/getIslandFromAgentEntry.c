// hkpWorldAgentUtil::getIslandFromAgentEntry(hkpAgentNnEntry*, hkpSimulationIsland*, hkpSimulationIsland*)  macOS 0x1007a98a0

long FUN_1007a98a0(ulong param_1,long param_2,long param_3)

{
  ulong uVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  if (*(char *)(param_1 + 0x12) == '\x02') {
    lVar3 = param_2 + 0x98;
    lVar4 = param_3 + 0x98;
  }
  else {
    lVar3 = param_2 + 0x78;
    lVar4 = param_3 + 0x78;
  }
  lVar5 = lVar4;
  if (*(int *)(lVar3 + 0x10) <= *(int *)(lVar4 + 0x10)) {
    lVar5 = lVar3;
  }
  if (0 < *(int *)(lVar5 + 0x10)) {
    lVar6 = 0;
    do {
      uVar1 = *(ulong *)(*(long *)(lVar5 + 8) + lVar6 * 8);
      if (uVar1 <= param_1) {
        bVar2 = true;
        if (param_1 < uVar1 + 0x3c0) goto LAB_1007a9901;
      }
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 < *(int *)(lVar5 + 0x10));
  }
  bVar2 = false;
LAB_1007a9901:
  if (*(int *)(lVar3 + 0x10) <= *(int *)(lVar4 + 0x10) != bVar2) {
    param_2 = param_3;
  }
  return param_2;
}

