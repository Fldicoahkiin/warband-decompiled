// hkpEntityEntityBroadPhaseListener::removeCollisionPair(hkpTypedBroadPhaseHandlePair&)  Windows 0x6d2b10

void FUN_006d2b10(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00718950((int)*(char *)(*param_1 + 5) + *param_1,
                       (int)*(char *)(param_1[1] + 5) + param_1[1]);
  if (iVar1 != 0) {
    FUN_006d2df0(iVar1);
  }
  return;
}

