// hkCpuBuildAccumulatorsJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)  Linux 0x1289960

/* hkCpuBuildAccumulatorsJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&) */

void hkCpuBuildAccumulatorsJob
               (hkpMtThreadStructure *param_1,hkJobQueue *param_2,JobQueueEntry *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *in_FS_OFFSET;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "LtIntegrate";
    puVar2[2] = "StBuildAccumulators";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 3;
  }
  hkRigidMotionUtilApplyForcesAndBuildAccumulators
            (param_1 + 0x100,*(long *)(param_3 + 0x28) + (ulong)*(ushort *)(param_3 + 0x30) * 8,
             *(undefined2 *)(param_3 + 0x32),0x150,
             ((ulong)*(ushort *)(param_3 + 0x30) + 1) * 0x80 +
             *(long *)(*(long *)(param_3 + 0x18) + 0x40));
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_014f5411;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  hkJobQueue::finishJobAndGetNextJob(param_2,param_3,param_3,0);
  return;
}

