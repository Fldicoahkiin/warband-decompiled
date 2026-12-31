// hkpWorldAgentUtil::removeAgent(hkpAgentNnEntry*)  Linux 0x1271c90

/* hkpWorldAgentUtil::removeAgent(hkpAgentNnEntry*) */

void hkpWorldAgentUtil::removeAgent(hkpAgentNnEntry *param_1)

{
  long *plVar1;
  hkpSimulationIsland *phVar2;
  long lVar3;
  hkpSimulationIsland *phVar4;
  long lVar5;
  
  lVar3 = (long)*(char *)(*(long *)(param_1 + 0x18) + 0x20) + *(long *)(param_1 + 0x18);
  phVar4 = *(hkpSimulationIsland **)(lVar3 + 0x128);
  lVar5 = (long)*(char *)(*(long *)(param_1 + 0x20) + 0x20) + *(long *)(param_1 + 0x20);
  phVar2 = *(hkpSimulationIsland **)(lVar5 + 0x128);
  if (phVar4 == phVar2) {
    phVar2[0x31] = (hkpSimulationIsland)((byte)phVar2[0x31] & 0xfc | 1);
  }
  else if (*(char *)(lVar3 + 0x15c) != '\x05') {
    if (*(char *)(lVar5 + 0x15c) == '\x05') {
      phVar2 = phVar4;
    }
    else {
      phVar2 = (hkpSimulationIsland *)getIslandFromAgentEntry(param_1,phVar4,phVar2);
      *(byte *)(*(long *)(lVar3 + 0x128) + 0x31) =
           *(byte *)(*(long *)(lVar3 + 0x128) + 0x31) & 0xfc | 1;
      *(byte *)(*(long *)(lVar5 + 0x128) + 0x31) =
           *(byte *)(*(long *)(lVar5 + 0x128) + 0x31) & 0xfc | 1;
    }
  }
  plVar1 = *(long **)(param_1 + 8);
  phVar4 = phVar2 + 0x98;
  if (param_1[0x12] != (hkpAgentNnEntry)0x2) {
    phVar4 = phVar2 + 0x78;
  }
  hkAgentNnMachine_DestroyAgent(phVar4,param_1,*(undefined8 *)(*(long *)(phVar2 + 0x20) + 200));
                    /* WARNING: Could not recover jumptable at 0x01271d30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x58))(plVar1);
  return;
}

