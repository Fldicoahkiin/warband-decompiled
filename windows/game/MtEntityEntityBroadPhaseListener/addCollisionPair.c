// hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::addCollisionPair(hkpTypedBroadPhaseHandlePair&)  Windows 0x6caf50

void __thiscall FUN_006caf50(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar4 = (int)*(char *)(*param_2 + 5) + *param_2;
  iVar5 = (int)*(char *)(param_2[1] + 5) + param_2[1];
  iVar6 = *(char *)(iVar4 + 0x10) + iVar4;
  iVar7 = *(char *)(iVar5 + 0x10) + iVar5;
  if ((((*(char *)(iVar2 + 0x68) == '\0') || (*(char *)(iVar6 + 0xe8) == '\x05')) ||
      (*(char *)(iVar7 + 0xe8) == '\x05')) || (*(int *)(iVar6 + 200) == *(int *)(iVar7 + 200))) {
    piVar3 = *(int **)(*(int *)(iVar2 + 0xc) + 0x74);
    cVar1 = *(char *)((int)*(char *)(iVar5 + 0x1a) + *piVar3 + 0x1bb0 + *(char *)(iVar4 + 0x1a) * 10
                     );
    if (cVar1 != '\0') {
      piVar3[4] = *(int *)(cVar1 * 0x40 + 0x1c30 + *piVar3);
      FUN_006d2c80(iVar4,iVar5,piVar3);
    }
    return;
  }
  if (*(uint *)(iVar2 + 0x70) == (*(uint *)(iVar2 + 0x74) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar2 + 0x6c),8);
  }
  iVar4 = *(int *)(iVar2 + 0x70);
  iVar5 = *(int *)(iVar2 + 0x6c);
  *(int *)(iVar5 + iVar4 * 8) = *param_2;
  *(int *)(iVar5 + 4 + iVar4 * 8) = param_2[1];
  *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
  return;
}

