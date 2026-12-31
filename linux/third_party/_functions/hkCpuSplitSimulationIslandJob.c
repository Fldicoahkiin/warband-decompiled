// hkCpuSplitSimulationIslandJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)  Linux 0x128c8b0

/* hkCpuSplitSimulationIslandJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&) */

void hkCpuSplitSimulationIslandJob
               (hkpMtThreadStructure *param_1,hkJobQueue *param_2,JobQueueEntry *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *in_FS_OFFSET;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtSplitIsle";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  hkCpuSplitSimulationIslandJobImpl
            (*(hkpSimulationIsland **)(param_3 + 0x10),(hkArray *)(*(long *)(param_3 + 0x18) + 0x88)
            );
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  hkJobQueue::finishJobAndGetNextJob(param_2,param_3,param_3,0);
  return;
}

