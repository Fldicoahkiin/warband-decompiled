// hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::removeCollisionPair(hkpTypedBroadPhaseHandlePair&)  Windows 0x6cb020

void __thiscall FUN_006cb020(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = (int)*(char *)(*param_2 + 5) + *param_2;
  iVar3 = (int)*(char *)(param_2[1] + 5) + param_2[1];
  iVar4 = *(char *)(iVar1 + 0x10) + iVar1;
  iVar5 = *(char *)(iVar3 + 0x10) + iVar3;
  if ((((*(char *)(iVar2 + 0x68) == '\0') || (*(char *)(iVar4 + 0xe8) == '\x05')) ||
      (*(char *)(iVar5 + 0xe8) == '\x05')) || (*(int *)(iVar4 + 200) == *(int *)(iVar5 + 200))) {
    iVar2 = FUN_00718950(iVar1,iVar3);
    if (iVar2 != 0) {
      FUN_006d2df0(iVar2);
    }
    return;
  }
  if (*(uint *)(iVar2 + 0xa0) == (*(uint *)(iVar2 + 0xa4) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar2 + 0x9c),8);
  }
  iVar1 = *(int *)(iVar2 + 0xa0);
  iVar3 = *(int *)(iVar2 + 0x9c);
  *(int *)(iVar3 + iVar1 * 8) = *param_2;
  *(int *)(iVar3 + 4 + iVar1 * 8) = param_2[1];
  *(int *)(iVar2 + 0xa0) = *(int *)(iVar2 + 0xa0) + 1;
  return;
}

