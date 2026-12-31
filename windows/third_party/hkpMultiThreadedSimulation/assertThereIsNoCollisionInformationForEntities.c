// hkpMultiThreadedSimulation::assertThereIsNoCollisionInformationForEntities(hkpEntity**, int, hkpWorld*)  Windows 0x71aaa0

void __thiscall FUN_0071aaa0(int param_1,float param_2)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 8);
  iVar4 = 0;
  if (0 < *(int *)(iVar2 + 0x34)) {
    iVar5 = 0;
    do {
      pfVar1 = (float *)(*(int *)(iVar2 + 0x30) + iVar5);
      pfVar3 = (float *)(*(int *)(iVar2 + 0x30) + iVar5);
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x70;
      *pfVar3 = *pfVar1 + param_2;
    } while (iVar4 < *(int *)(iVar2 + 0x34));
  }
  return;
}

