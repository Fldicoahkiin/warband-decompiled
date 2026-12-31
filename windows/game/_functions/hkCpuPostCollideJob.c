// hkCpuPostCollideJob(hkpMtThreadStructure&, hkJobQueue*, hkJobQueue::JobQueueEntry&)  Windows 0x6db780

undefined4 FUN_006db780(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined8 uVar6;
  LPVOID pvVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  
  pvVar7 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar1 = "LtNarrowPhase";
    puVar1[3] = "StPostCollide";
    uVar6 = rdtsc();
    puVar1[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar1 + 4;
  }
  iVar2 = *(int *)(param_3 + 0x14);
  FUN_006a4fa0(iVar2);
  iVar3 = **(int **)(param_3 + 0x20);
  iVar10 = 0;
  if (0 < iVar3) {
    do {
      piVar4 = *(int **)(*(int *)(param_3 + 0x20) + 0xc + (short)iVar10 * 4);
      iVar8 = *piVar4;
      if (*piVar4 < *(int *)(iVar2 + 8)) {
        iVar8 = *(int *)(iVar2 + 8);
      }
      *(int *)(iVar2 + 8) = iVar8;
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + piVar4[1];
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + piVar4[2];
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + piVar4[3];
      uVar5 = piVar4[5];
      if (uVar5 != 0) {
        pvVar7 = TlsGetValue(DAT_02dad244);
        puVar1 = *(undefined4 **)((int)pvVar7 + 4);
        if (puVar1 < *(undefined4 **)((int)pvVar7 + 0xc)) {
          *puVar1 = "MinumCmds";
          puVar1[1] = (float)(uVar5 >> 4);
          *(undefined4 **)((int)pvVar7 + 4) = puVar1 + 2;
        }
        FUN_006df7c0(*param_1,(int)piVar4 + piVar4[4] + 0x10,piVar4[5]);
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar3);
  }
  FUN_006ca430();
  FUN_006a4fe0(iVar2);
  pvVar7 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar1 = &DAT_007c0b54;
    uVar6 = rdtsc();
    puVar1[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar1 + 3;
  }
  if (param_2 == 0) {
    return 2;
  }
  uVar9 = FUN_007596b0(param_3,param_3,0);
  return uVar9;
}

