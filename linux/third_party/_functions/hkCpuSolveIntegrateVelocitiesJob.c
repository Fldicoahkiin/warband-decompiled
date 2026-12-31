// hkCpuSolveIntegrateVelocitiesJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)  Linux 0x128c6a0

/* hkCpuSolveIntegrateVelocitiesJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)
    */

void hkCpuSolveIntegrateVelocitiesJob
               (hkpMtThreadStructure *param_1,hkJobQueue *param_2,JobQueueEntry *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *in_FS_OFFSET;
  JobQueueEntry local_19;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "LtIntegrate";
    puVar2[2] = "StIntVel";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 3;
  }
  local_19 = (JobQueueEntry)0x0;
  hkSolveIntegrateVelocitiesByTheSteps
            (*(long *)param_1 + 0x2b0,*(undefined4 *)(param_3 + 0x40),
             *(undefined8 *)(param_3 + 0x30),*(undefined8 *)(param_3 + 0x38),&local_19);
  param_3[0x44] = local_19;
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

