// hkpWorldAgentUtil::removeAgentAndItsToiEvents(hkpAgentNnEntry*)  Linux 0x1271d90

/* hkpWorldAgentUtil::removeAgentAndItsToiEvents(hkpAgentNnEntry*) */

void hkpWorldAgentUtil::removeAgentAndItsToiEvents(hkpAgentNnEntry *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(*(long *)(*(long *)(*(long *)(param_1 + 0x18) + 0x128 +
                                         (long)*(char *)(*(long *)(param_1 + 0x18) + 0x20)) + 0x20)
                     + 0x10);
  (**(code **)(*plVar1 + 0x80))(plVar1,param_1);
  removeAgent(param_1);
  return;
}

