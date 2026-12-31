// hkCpuBuildJacobiansJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)  Linux 0x1289a30

/* hkCpuBuildJacobiansJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&) */

void hkCpuBuildJacobiansJob
               (hkpMtThreadStructure *param_1,hkJobQueue *param_2,JobQueueEntry *param_3)

{
  ushort *puVar1;
  JobQueueEntry JVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  hkpConstraintAtom *phVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  hkpMtThreadStructure *phVar11;
  hkpConstraintQueryIn *phVar12;
  long *plVar13;
  undefined8 *in_FS_OFFSET;
  undefined4 *local_e8;
  long local_e0;
  long local_d8;
  hkpConstraintQueryIn local_c8 [48];
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_58;
  uint local_48;
  uint local_44;
  
  lVar10 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar10 + 8);
  if (puVar3 < *(undefined8 **)(lVar10 + 0x18)) {
    *puVar3 = "LtIntegrate";
    puVar3[2] = "StBuildJacobians";
    uVar8 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar8;
    *(undefined8 **)(lVar10 + 8) = puVar3 + 3;
  }
  phVar11 = param_1 + 0x10;
  phVar12 = local_c8;
  for (lVar10 = 0x12; lVar10 != 0; lVar10 = lVar10 + -1) {
    *(undefined8 *)phVar12 = *(undefined8 *)phVar11;
    phVar11 = phVar11 + 8;
    phVar12 = phVar12 + 8;
  }
  plVar4 = *(long **)(param_3 + 0x28);
  JVar2 = param_3[0x38];
  lVar10 = plVar4[4];
  plVar13 = plVar4 + 6;
  lVar9 = plVar4[5];
  lVar5 = plVar4[2];
  local_e8 = (undefined4 *)plVar4[3];
  lVar6 = *plVar4;
  if (0 < (int)lVar9) {
    do {
      while( true ) {
        local_88 = plVar13[3];
        local_80 = plVar13[4];
        local_98 = (ulong)*(ushort *)((long)plVar13 + 0x2c) * 0x80 + lVar5;
        local_90 = (ulong)*(ushort *)((long)plVar13 + 0x2e) * 0x80 + lVar5;
        local_48 = (uint)*(ushort *)((long)plVar13 + 0x2c);
        local_44 = (uint)*(ushort *)((long)plVar13 + 0x2e);
        local_58 = plVar13[1];
        local_e0 = plVar13[2];
        phVar7 = (hkpConstraintAtom *)*plVar13;
        puVar1 = (ushort *)(plVar13 + 5);
        local_d8 = local_e0;
        if (*(short *)phVar7 != 0x1e) break;
        plVar13 = plVar13 + 6;
        hkSimpleContactConstraintDataBuildJacobian(phVar7,local_c8,1);
        if (plVar13 == plVar4 + (ulong)((int)lVar9 - 1) * 6 + 0xc) goto LAB_01289ba1;
      }
      plVar13 = plVar13 + 6;
      hkSolverBuildJacobianFromAtomsNotContact
                (phVar7,(uint)*puVar1,local_c8,(hkpConstraintQueryOut *)&local_e8);
    } while (plVar13 != plVar4 + (ulong)((int)lVar9 - 1) * 6 + 0xc);
  }
LAB_01289ba1:
  if (JVar2 == (JobQueueEntry)0x0 || lVar6 == 0) {
    *local_e8 = 0;
  }
  else if (0 < lVar10 - (long)local_e8) {
    *(undefined1 *)local_e8 = 2;
    *(long *)(local_e8 + 2) = lVar10 - (long)local_e8;
  }
  lVar10 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar10 + 8);
  if (puVar3 < *(undefined8 **)(lVar10 + 0x18)) {
    *puVar3 = &DAT_014f5411;
    uVar8 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar8;
    *(undefined8 **)(lVar10 + 8) = puVar3 + 2;
  }
  hkJobQueue::finishJobAndGetNextJob(param_2,param_3,param_3,0);
  return;
}

