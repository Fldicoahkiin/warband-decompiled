// hkpWorldAgentUtil::removeAgentAndItsToiEvents(hkpAgentNnEntry*)  macOS 0x1007a9920

void FUN_1007a9920(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(*(long *)(*(long *)((long)*(char *)(*(long *)(param_1 + 0x18) + 0x20) + 0x128
                                         + *(long *)(param_1 + 0x18)) + 0x20) + 0x10);
  (**(code **)(*plVar1 + 0x80))(plVar1,param_1);
  FUN_1007a9750(param_1);
  return;
}

