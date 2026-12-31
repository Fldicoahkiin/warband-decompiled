// hkCpuSolveConstraintsJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)  Linux 0x128c2b0

/* hkCpuSolveConstraintsJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&) */

void hkCpuSolveConstraintsJob
               (hkpMtThreadStructure *param_1,hkJobQueue *param_2,JobQueueEntry *param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  uint uVar11;
  undefined8 *in_FS_OFFSET;
  undefined1 local_138;
  undefined1 local_137;
  undefined1 local_136;
  undefined2 local_134;
  undefined2 local_132;
  undefined2 local_130;
  undefined8 local_128;
  long local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_f8;
  undefined2 local_f0;
  undefined2 local_ee;
  undefined1 local_e8;
  long local_30;
  
  local_30 = in_FS_OFFSET[5];
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = "LtIntegrate";
    puVar4[2] = "StSolve";
    uVar6 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar6;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 3;
  }
  lVar3 = *(long *)(param_3 + 0x28);
  uVar1 = *(uint *)(param_3 + 0x34);
  uVar2 = *(uint *)(param_3 + 0x38);
  pauVar9 = (undefined1 (*) [16])((ulong)*(uint *)(param_3 + 0x3c) + lVar3);
  uVar11 = *(int *)(param_3 + 0x44) * 4 + 0xfU >> 4;
  if (uVar11 != 0) {
    pauVar7 = pauVar9 + 1;
    pauVar10 = pauVar9;
    while (pauVar8 = pauVar7, *pauVar10 = (undefined1  [16])0x0,
          pauVar8 != pauVar9 + 1 + (uVar11 - 1)) {
      pauVar10 = pauVar8;
      pauVar7 = pauVar8 + 1;
    }
  }
  hkSolveConstraints(*(long *)param_1 + 0x2b0,(ulong)uVar2 + lVar3,(ulong)uVar1 + lVar3,pauVar9);
  local_130 = *(undefined2 *)(param_3 + 8);
  local_ee = 0;
  lVar3 = *(long *)(param_3 + 0x18);
  local_138 = 0xb;
  local_137 = 0;
  local_128 = *(undefined8 *)(param_3 + 0x10);
  local_136 = 2;
  local_134 = 0x60;
  local_132 = 0xffff;
  local_118 = *(undefined8 *)(param_3 + 0x20);
  local_110 = *(undefined8 *)(lVar3 + 0xb8);
  local_f0 = *(undefined2 *)(lVar3 + 0x80);
  local_f8 = *(undefined8 *)(lVar3 + 0x20);
  local_e8 = 0;
  local_120 = lVar3;
  hkJobQueue::addJob(param_2,&local_138,0);
  lVar5 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar5 + 8);
  if (puVar4 < *(undefined8 **)(lVar5 + 0x18)) {
    *puVar4 = "StSolverExport";
    uVar6 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar6;
    *(undefined8 **)(lVar5 + 8) = puVar4 + 2;
  }
  hkSolverExport::hkExportImpulsesAndRhs
            ((hkpSolverInfo *)(*(long *)param_1 + 0x2b0),*(hkpSolverElemTemp **)(lVar3 + 0x60),
             *(hkpJacobianSchema **)(lVar3 + 0x58),*(hkpVelocityAccumulator **)(lVar3 + 0x40));
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = &DAT_014f5411;
    uVar6 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar6;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
  }
  hkJobQueue::finishJobAndGetNextJob(param_2,param_3,param_3,0);
  if (local_30 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

