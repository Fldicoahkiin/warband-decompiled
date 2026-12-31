// hkpSingleThreadedJobsOnIsland::cpuFireJacobianSetupCallbackJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)  Linux 0x1289c20

/* hkpSingleThreadedJobsOnIsland::cpuFireJacobianSetupCallbackJob(hkpMtThreadStructure&,
   hkJobQueue&, hkJobQueue::JobQueueEntry&) */

void hkpSingleThreadedJobsOnIsland::cpuFireJacobianSetupCallbackJob
               (hkpMtThreadStructure *param_1,hkJobQueue *param_2,JobQueueEntry *param_3)

{
  ushort uVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  ushort *puVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  byte bVar9;
  long lVar10;
  int iVar11;
  hkpMtThreadStructure *phVar12;
  undefined8 *puVar13;
  undefined8 in_R8;
  undefined8 in_R9;
  int iVar14;
  undefined8 *in_FS_OFFSET;
  undefined8 local_e8;
  long local_e0;
  undefined8 local_c8 [6];
  long local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  long local_58;
  
  lVar2 = *(long *)(param_3 + 0x18);
  phVar12 = param_1 + 0x10;
  puVar13 = local_c8;
  for (lVar10 = 0x12; lVar10 != 0; lVar10 = lVar10 + -1) {
    *puVar13 = *(undefined8 *)phVar12;
    phVar12 = phVar12 + 8;
    puVar13 = puVar13 + 1;
  }
  local_e8 = 0;
  if (*(int *)(lVar2 + 0xb0) < 1) goto LAB_01289df6;
  lVar10 = *(long *)*in_FS_OFFSET;
  puVar13 = *(undefined8 **)(lVar10 + 8);
  if (puVar13 < *(undefined8 **)(lVar10 + 0x18)) {
    *puVar13 = "LtIntegrate";
    puVar13[2] = "StConstraintCallbacks";
    uVar8 = rdtsc();
    *(int *)(puVar13 + 1) = (int)uVar8;
    *(undefined8 **)(lVar10 + 8) = puVar13 + 3;
    iVar11 = *(int *)(lVar2 + 0xb0);
    if (0 < iVar11) goto LAB_01289c8b;
  }
  else {
LAB_01289c8b:
    lVar10 = 0;
    iVar14 = 0;
    do {
      plVar3 = *(long **)(*(long *)(lVar2 + 0xa8) + lVar10);
      local_58 = *plVar3;
      local_e0 = plVar3[7];
      local_98 = (ulong)*(uint *)(plVar3[1] + 0xf0) + *(long *)(lVar2 + 0x40);
      local_90 = *(long *)(lVar2 + 0x40) + (ulong)*(uint *)(plVar3[2] + 0xf0);
      local_88 = *(undefined8 *)(*(long *)(*plVar3 + 0x28) + 0x30);
      local_80 = *(undefined8 *)(*(long *)(*plVar3 + 0x30) + 0x30);
      bVar9 = *(byte *)((long)plVar3 + 0x22);
      if ((bVar9 & 9) != 0) {
        lVar4 = *(long *)(*plVar3 + 0x20);
        puVar5 = (ushort *)plVar3[3];
        uVar1 = *puVar5;
        while (0x1e < uVar1) {
          puVar5 = *(ushort **)(puVar5 + 0xc);
          uVar1 = *puVar5;
        }
        hkSimpleContactConstraintData_fireCallbacks
                  (*(undefined8 *)(*plVar3 + 0x18),local_c8,puVar5,2,in_R8,in_R9,param_3);
        lVar6 = *(long *)(*plVar3 + 0x20);
        if (lVar4 != lVar6) {
          plVar7 = *(long **)(*(long *)(lVar2 + 0xa8) + 8 + lVar10);
          *plVar7 = lVar6;
          *(undefined2 *)(plVar7 + 5) = *(undefined2 *)(lVar6 + 0x10);
        }
        bVar9 = *(byte *)((long)plVar3 + 0x22);
      }
      if ((bVar9 & 4) != 0) {
        (**(code **)(**(long **)(*plVar3 + 0x18) + 0xd0))
                  (*(long **)(*plVar3 + 0x18),local_c8,&local_e8);
      }
      iVar11 = *(int *)(lVar2 + 0xb0);
      iVar14 = iVar14 + 1;
      lVar10 = lVar10 + 0x10;
    } while (iVar14 < iVar11);
  }
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(undefined8 *)(lVar2 + 0xa8),iVar11 << 4);
  *(undefined8 *)(lVar2 + 0xa8) = 0;
  *(undefined4 *)(lVar2 + 0xb0) = 0;
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar13 = *(undefined8 **)(lVar2 + 8);
  if (puVar13 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar13 = &DAT_014f5411;
    uVar8 = rdtsc();
    *(int *)(puVar13 + 1) = (int)uVar8;
    *(undefined8 **)(lVar2 + 8) = puVar13 + 2;
  }
LAB_01289df6:
  hkJobQueue::finishJobAndGetNextJob(param_2,param_3,param_3,0);
  return;
}

