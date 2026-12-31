// hkpTypedBroadPhaseDispatcher::removePairs(hkpTypedBroadPhaseHandlePair*, int) const  macOS 0x10087d3e0

void FUN_10087d3e0(long param_1,long *param_2,int param_3)

{
  long *plVar1;
  
  for (; 0 < param_3; param_3 = param_3 + -1) {
    plVar1 = *(long **)((long)*(char *)(*param_2 + 4) * 0x40 + param_1 +
                       (long)*(char *)(param_2[1] + 4) * 8);
    (**(code **)(*plVar1 + 0x18))(plVar1,param_2);
    param_2 = param_2 + 2;
  }
  return;
}

