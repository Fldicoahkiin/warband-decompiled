// hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::addCollisionPair(hkpTypedBroadPhaseHandlePair&)  Windows 0x6caf50

void __thiscall FUN_006caf50(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar6 = (int *)((int)*(char *)(*param_2 + 5) + *param_2);
  piVar7 = (int *)((int)*(char *)(param_2[1] + 5) + param_2[1]);
  if ((((*(char *)(iVar2 + 0x68) == '\0') ||
       (*(char *)((int)piVar6 + (char)piVar6[4] + 0xe8) == '\x05')) ||
      (*(char *)((int)piVar7 + (char)piVar7[4] + 0xe8) == '\x05')) ||
     (*(int *)((int)piVar6 + (char)piVar6[4] + 200) == *(int *)((int)piVar7 + (char)piVar7[4] + 200)
     )) {
    piVar5 = *(int **)(*(int *)(iVar2 + 0xc) + 0x74);
    cVar1 = *(char *)((int)*(char *)((int)piVar7 + 0x1a) + *piVar5 + 0x1bb0 +
                     *(char *)((int)piVar6 + 0x1a) * 10);
    if (cVar1 != '\0') {
      piVar5[4] = *(int *)(cVar1 * 0x40 + 0x1c30 + *piVar5);
      FUN_006d2c80(piVar6,piVar7,piVar5);
    }
    return;
  }
  if (*(uint *)(iVar2 + 0x70) == (*(uint *)(iVar2 + 0x74) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar2 + 0x6c),8);
  }
  iVar3 = *(int *)(iVar2 + 0x70);
  iVar4 = *(int *)(iVar2 + 0x6c);
  *(int *)(iVar4 + iVar3 * 8) = *param_2;
  *(int *)(iVar4 + 4 + iVar3 * 8) = param_2[1];
  *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
  return;
}

