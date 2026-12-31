// hkCpuPostCollideJob(hkpMtThreadStructure&, hkJobQueue*, hkJobQueue::JobQueueEntry&)  Linux 0x128c070

/* hkCpuPostCollideJob(hkpMtThreadStructure&, hkJobQueue*, hkJobQueue::JobQueueEntry&) */

undefined8
hkCpuPostCollideJob(hkpMtThreadStructure *param_1,hkJobQueue *param_2,JobQueueEntry *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  int *piVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  hkpAgentSectorHeader *this;
  int iVar8;
  undefined8 *in_FS_OFFSET;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "LtNarrowPhase";
    puVar3[2] = "StPostCollide";
    uVar7 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar7;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 3;
  }
  lVar2 = *(long *)(param_3 + 0x10);
  hkpWorld::lockIslandForConstraintUpdate(*(hkpSimulationIsland **)param_1);
  this = *(hkpAgentSectorHeader **)(param_3 + 0x28);
  iVar1 = *(int *)this;
  if (0 < iVar1) {
    iVar8 = 0;
    do {
      piVar4 = *(int **)(this + (long)(short)iVar8 * 8 + 0x20);
      iVar6 = *piVar4;
      if (*piVar4 <= *(int *)(lVar2 + 0xc)) {
        iVar6 = *(int *)(lVar2 + 0xc);
      }
      *(int *)(lVar2 + 0xc) = iVar6;
      *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + piVar4[1];
      *(int *)(lVar2 + 0x14) = *(int *)(lVar2 + 0x14) + piVar4[2];
      *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) + piVar4[3];
      iVar6 = piVar4[5];
      if (iVar6 != 0) {
        lVar5 = *(long *)*in_FS_OFFSET;
        puVar3 = *(undefined8 **)(lVar5 + 8);
        if (puVar3 < *(undefined8 **)(lVar5 + 0x18)) {
          *puVar3 = "MinumCmds";
          *(float *)(puVar3 + 1) = (float)((uint)piVar4[5] >> 4);
          *(undefined8 **)(lVar5 + 8) = puVar3 + 2;
          iVar6 = piVar4[5];
        }
        hkPhysicsCommandMachineProcess
                  (*(hkpWorld **)param_1,
                   (hkpPhysicsCommand *)((long)piVar4 + (ulong)(uint)piVar4[4] + 0x10),iVar6);
      }
      iVar8 = iVar8 + 1;
      this = *(hkpAgentSectorHeader **)(param_3 + 0x28);
    } while (iVar8 != iVar1);
  }
  if (*(int *)(this + 0x18) != 0) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x18) << 4);
    this = *(hkpAgentSectorHeader **)(param_3 + 0x28);
  }
  hkpAgentSectorHeader::deallocate(this);
  hkpWorld::unlockIslandForConstraintUpdate(*(hkpSimulationIsland **)param_1);
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_014f5411;
    uVar7 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar7;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  if (param_2 == (hkJobQueue *)0x0) {
    return 2;
  }
  uVar7 = hkJobQueue::finishJobAndGetNextJob(param_2,param_3,param_3,0);
  return uVar7;
}

