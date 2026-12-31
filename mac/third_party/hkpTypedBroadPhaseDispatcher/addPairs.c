// hkpTypedBroadPhaseDispatcher::addPairs(hkpTypedBroadPhaseHandlePair*, int, hkpCollidableCollidableFilter const*) const  macOS 0x10087d360

void FUN_10087d360(long param_1,long *param_2,int param_3,long *param_4)

{
  long *plVar1;
  char cVar2;
  
  while (0 < param_3) {
    param_3 = param_3 + -1;
    cVar2 = (**(code **)(*param_4 + 0x10))
                      (param_4,(long)*(char *)(*param_2 + 5) + *param_2,
                       (long)*(char *)(param_2[1] + 5) + param_2[1]);
    if (cVar2 != '\0') {
      plVar1 = *(long **)((long)*(char *)(*param_2 + 4) * 0x40 + param_1 +
                         (long)*(char *)(param_2[1] + 4) * 8);
      (**(code **)(*plVar1 + 0x10))(plVar1,param_2);
    }
    param_2 = param_2 + 2;
  }
  return;
}

