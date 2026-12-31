// hkCpuSolveConstraintBatchJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)  Linux 0x128c590

/* hkCpuSolveConstraintBatchJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&) */

void hkCpuSolveConstraintBatchJob
               (hkpMtThreadStructure *param_1,hkJobQueue *param_2,JobQueueEntry *param_3)

{
  undefined1 (*pauVar1) [16];
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 (*pauVar6) [16];
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 *in_FS_OFFSET;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "LtIntegrate";
    puVar3[2] = "StSolve";
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 3;
  }
  iVar8 = *(int *)(param_3 + 0x30);
  lVar2 = *(long *)(param_3 + 0x40);
  uVar5 = *(undefined8 *)(lVar2 + 0x10);
  uVar4 = *(undefined8 *)(lVar2 + 0x18);
  pauVar6 = *(undefined1 (**) [16])(lVar2 + 0x20);
  *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(*(long *)param_1 + 0x3e0);
  iVar7 = *(int *)(param_3 + 0x38);
  if (((iVar8 == 0) && (iVar7 == 0)) && (uVar9 = *(int *)(lVar2 + 0x2c) + 0xfU >> 4, uVar9 != 0)) {
    pauVar1 = pauVar6 + (ulong)(uVar9 - 1) + 1;
    do {
      *pauVar6 = (undefined1  [16])0x0;
      pauVar6 = pauVar6 + 1;
    } while (pauVar6 != pauVar1);
    iVar7 = *(int *)(param_3 + 0x38);
    iVar8 = *(int *)(param_3 + 0x30);
  }
  hkSolveConstraintsByTheSteps(*(long *)param_1 + 0x2b0,iVar8,iVar7,uVar4,uVar5);
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_014f5411;
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  hkJobQueue::finishJobAndGetNextJob(param_2,param_3,param_3,0);
  return;
}

