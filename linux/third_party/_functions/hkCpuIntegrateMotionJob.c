// hkCpuIntegrateMotionJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)  Linux 0x128bf00

/* hkCpuIntegrateMotionJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&) */

void hkCpuIntegrateMotionJob
               (hkpMtThreadStructure *param_1,hkJobQueue *param_2,JobQueueEntry *param_3)

{
  hkpEntity **pphVar1;
  ushort uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 *in_FS_OFFSET;
  
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = "LtIntegrate";
    puVar4[2] = "StIntegrateMotions";
    uVar5 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar5;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 3;
  }
  uVar2 = *(ushort *)(param_3 + 0x48);
  lVar3 = *(long *)param_1;
  pphVar1 = (hkpEntity **)
            (*(long *)(*(long *)(param_3 + 0x18) + 0x78) + (ulong)*(ushort *)(param_3 + 0x4a) * 8);
  if (param_3[0x50] == (JobQueueEntry)0x0) {
    uVar6 = hkRigidMotionUtilApplyAccumulators
                      (lVar3 + 0x2b0,lVar3 + 0x2a0,
                       *(long *)(*(long *)(param_3 + 0x18) + 0x40) +
                       ((ulong)*(ushort *)(param_3 + 0x4a) + 1) * 0x80,pphVar1,uVar2,0x150);
    *(undefined4 *)(param_3 + 0x4c) = uVar6;
  }
  else {
    uVar6 = hkRigidMotionUtilApplyForcesAndStep
                      (lVar3 + 0x2b0,lVar3 + 0x2a0,lVar3 + 0x2d0,pphVar1,uVar2,0x150);
    *(undefined4 *)(param_3 + 0x4c) = uVar6;
  }
  hkpEntityAabbUtil::entityBatchRecalcAabb
            (*(hkpCollisionInput **)(*(long *)param_1 + 0xb8),pphVar1,(uint)uVar2);
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = &DAT_014f5411;
    uVar5 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar5;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
  }
  hkJobQueue::finishJobAndGetNextJob(param_2,param_3,param_3,0);
  return;
}

