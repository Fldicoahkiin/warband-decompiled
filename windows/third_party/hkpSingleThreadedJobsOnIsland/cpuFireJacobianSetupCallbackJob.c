// hkpSingleThreadedJobsOnIsland::cpuFireJacobianSetupCallbackJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)  Windows 0x6dd2e0

void FUN_006dd2e0(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  ushort *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  LPVOID pvVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 local_70 [12];
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_28;
  int local_24;
  
  iVar2 = *(int *)(param_3 + 0x18);
  puVar9 = (undefined4 *)(param_1 + 0x10);
  puVar10 = local_70;
  for (iVar8 = 0x18; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  if (0 < *(int *)(iVar2 + 0x74)) {
    pvVar7 = TlsGetValue(DAT_02dad244);
    puVar9 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar9 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar9 = "LtIntegrate";
      puVar9[3] = "StConstraintCallbacks";
      uVar6 = rdtsc();
      puVar9[1] = (int)uVar6;
      *(undefined4 **)((int)pvVar7 + 4) = puVar9 + 4;
    }
    iVar8 = 0;
    if (0 < *(int *)(iVar2 + 0x74)) {
      do {
        piVar3 = *(int **)(*(int *)(iVar2 + 0x70) + iVar8 * 4);
        local_28 = *piVar3;
        local_24 = piVar3[7];
        local_40 = *(int *)(piVar3[1] + 0xa0) + *(int *)(iVar2 + 0x30);
        local_3c = *(int *)(piVar3[2] + 0xa0) + *(int *)(iVar2 + 0x30);
        local_38 = *(undefined4 *)(*(int *)(*piVar3 + 0x14) + 0x18);
        local_34 = *(undefined4 *)(*(int *)(*piVar3 + 0x18) + 0x18);
        if ((*(byte *)((int)piVar3 + 0x12) & 1) != 0) {
          puVar4 = (ushort *)piVar3[3];
          uVar1 = *puVar4;
          while (0x16 < uVar1) {
            puVar4 = *(ushort **)(puVar4 + 10);
            uVar1 = *puVar4;
          }
          FUN_006dee00(*(undefined4 *)(*piVar3 + 0xc),local_70,puVar4);
        }
        if ((*(byte *)((int)piVar3 + 0x12) & 4) != 0) {
          (**(code **)(**(int **)(*piVar3 + 0xc) + 0x38))(local_70);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(iVar2 + 0x74));
    }
    iVar8 = *(int *)(iVar2 + 0x74);
    uVar5 = *(undefined4 *)(iVar2 + 0x70);
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(uVar5,iVar8 * 4,3);
    *(undefined4 *)(iVar2 + 0x70) = 0;
    *(undefined4 *)(iVar2 + 0x74) = 0;
    pvVar7 = TlsGetValue(DAT_02dad244);
    puVar9 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar9 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar9 = &DAT_007c0b54;
      uVar6 = rdtsc();
      puVar9[1] = (int)uVar6;
      *(undefined4 **)((int)pvVar7 + 4) = puVar9 + 3;
    }
  }
  FUN_007596b0(param_3,param_3,0);
  return;
}

