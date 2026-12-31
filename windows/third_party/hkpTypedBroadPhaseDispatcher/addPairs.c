// hkpTypedBroadPhaseDispatcher::addPairs(hkpTypedBroadPhaseHandlePair*, int, hkpCollidableCollidableFilter const*) const  Windows 0x77acc0

void __thiscall FUN_0077acc0(int param_1,int *param_2,int param_3,int *param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  piVar1 = param_4;
  iVar3 = param_3 + -1;
  if (-1 < iVar3) {
    do {
      pcVar2 = (char *)(**(code **)(*piVar1 + 4))
                                 (&param_3,(int)*(char *)(*param_2 + 5) + *param_2,
                                  (int)*(char *)(param_2[1] + 5) + param_2[1]);
      if (*pcVar2 != '\0') {
        (**(code **)(**(int **)(param_1 +
                               ((int)*(char *)(param_2[1] + 4) + *(char *)(*param_2 + 4) * 8) * 4) +
                    4))(param_2);
      }
      param_2 = param_2 + 2;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  return;
}

