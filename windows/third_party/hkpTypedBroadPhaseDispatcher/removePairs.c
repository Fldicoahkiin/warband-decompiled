// hkpTypedBroadPhaseDispatcher::removePairs(hkpTypedBroadPhaseHandlePair*, int) const  Windows 0x77ad30

void __thiscall FUN_0077ad30(int param_1,int *param_2,int param_3)

{
  param_3 = param_3 + -1;
  if (-1 < param_3) {
    do {
      (**(code **)(**(int **)(param_1 +
                             ((int)*(char *)(param_2[1] + 4) + *(char *)(*param_2 + 4) * 8) * 4) + 8
                  ))(param_2);
      param_2 = param_2 + 2;
      param_3 = param_3 + -1;
    } while (-1 < param_3);
  }
  return;
}

