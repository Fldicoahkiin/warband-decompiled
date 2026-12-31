// hkpEntityEntityBroadPhaseListener::addCollisionPair(hkpTypedBroadPhaseHandlePair&)  Windows 0x6d2ab0

void __thiscall FUN_006d2ab0(int param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar3 = param_2[1];
  piVar5 = (int *)((int)*(char *)(*param_2 + 5) + *param_2);
  cVar1 = *(char *)(iVar3 + 5);
  piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x74);
  cVar2 = *(char *)((int)*(char *)(cVar1 + 0x1a + iVar3) + *piVar4 + 0x1bb0 +
                   *(char *)((int)piVar5 + 0x1a) * 10);
  if (cVar2 != '\0') {
    piVar4[4] = *(int *)(cVar2 * 0x40 + 0x1c30 + *piVar4);
    FUN_006d2c80(piVar5,(int *)(cVar1 + iVar3),piVar4);
  }
  return;
}

