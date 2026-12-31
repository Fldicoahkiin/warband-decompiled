// hkCpuSolveConstraintBatchJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)  Windows 0x6dcc20

void FUN_006dcc20(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar8 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar8 = "LtIntegrate";
    puVar8[3] = "StSolve";
    uVar5 = rdtsc();
    puVar8[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar8 + 4;
  }
  iVar1 = *(int *)(param_3 + 0x2c);
  uVar2 = *(undefined4 *)(iVar1 + 0xc);
  uVar3 = *(undefined4 *)(iVar1 + 8);
  iVar4 = *(int *)(iVar1 + 0x10);
  *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(*param_1 + 0x2e8);
  if ((*(int *)(param_3 + 0x20) == 0) && (uVar7 = *(int *)(iVar1 + 0x18) + 0xfU >> 4, uVar7 != 0)) {
    puVar8 = (undefined4 *)(iVar4 + 8);
    do {
      puVar8[-2] = 0;
      puVar8[-1] = 0;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8 = puVar8 + 4;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  FUN_007a1b10(*param_1 + 0x1d0,*(undefined4 *)(param_3 + 0x20),*(undefined4 *)(param_3 + 0x28),
               uVar2,uVar3,iVar4);
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar8 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar8 = &DAT_007c0b54;
    uVar5 = rdtsc();
    puVar8[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar8 + 3;
  }
  FUN_007596b0(param_3,param_3,0);
  return;
}

