// hkpMultiThreadedSimulation::processNextJob(hkJobQueue&, hkJobQueue::JobQueueEntry&)  Linux 0x1258440

/* hkpMultiThreadedSimulation::processNextJob(hkJobQueue&, hkJobQueue::JobQueueEntry&) */

undefined8 hkpMultiThreadedSimulation::processNextJob(hkJobQueue *param_1,JobQueueEntry *param_2)

{
  undefined8 uVar1;
  hkBool local_18 [24];
  
  local_18[0] = 0;
  switch(*param_2) {
  case (JobQueueEntry)0x0:
    uVar1 = integrateJob(*(hkpMtThreadStructure **)(param_2 + 0x20),param_1,param_2,local_18);
    break;
  case (JobQueueEntry)0x1:
    uVar1 = hkCpuBuildAccumulatorsJob(*(hkpMtThreadStructure **)(param_2 + 0x20),param_1,param_2);
    break;
  default:
    uVar1 = 1;
    break;
  case (JobQueueEntry)0x3:
    uVar1 = hkpSingleThreadedJobsOnIsland::cpuFireJacobianSetupCallbackJob
                      (*(hkpMtThreadStructure **)(param_2 + 0x20),param_1,param_2);
    break;
  case (JobQueueEntry)0x4:
    uVar1 = hkCpuBuildJacobiansJob(*(hkpMtThreadStructure **)(param_2 + 0x20),param_1,param_2);
    break;
  case (JobQueueEntry)0x5:
    uVar1 = hkCpuSplitSimulationIslandJob
                      (*(hkpMtThreadStructure **)(param_2 + 0x20),param_1,param_2);
    break;
  case (JobQueueEntry)0x6:
    uVar1 = hkCpuSolveConstraintsJob(*(hkpMtThreadStructure **)(param_2 + 0x20),param_1,param_2);
    break;
  case (JobQueueEntry)0x7:
    uVar1 = hkCpuSolveApplyGravityJob(*(hkpMtThreadStructure **)(param_2 + 0x20),param_1,param_2);
    break;
  case (JobQueueEntry)0x8:
    uVar1 = hkCpuSolveConstraintBatchJob(*(hkpMtThreadStructure **)(param_2 + 0x20),param_1,param_2)
    ;
    break;
  case (JobQueueEntry)0x9:
    uVar1 = hkCpuSolveIntegrateVelocitiesJob
                      (*(hkpMtThreadStructure **)(param_2 + 0x20),param_1,param_2);
    break;
  case (JobQueueEntry)0xa:
    uVar1 = hkCpuSolveExportResultsJob(*(hkpMtThreadStructure **)(param_2 + 0x20),param_1,param_2);
    break;
  case (JobQueueEntry)0xb:
    uVar1 = hkCpuIntegrateMotionJob(*(hkpMtThreadStructure **)(param_2 + 0x20),param_1,param_2);
    break;
  case (JobQueueEntry)0xc:
    uVar1 = hkpSingleThreadedJobsOnIsland::cpuBroadPhaseJob
                      (*(hkpMtThreadStructure **)(param_2 + 0x20),param_1,param_2);
    break;
  case (JobQueueEntry)0xd:
  case (JobQueueEntry)0xf:
    uVar1 = hkCpuAgentSectorJob(*(hkpMtThreadStructure **)(param_2 + 0x20),param_1,param_2);
    break;
  case (JobQueueEntry)0xe:
    uVar1 = hkCpuPostCollideJob(*(hkpMtThreadStructure **)(param_2 + 0x20),param_1,param_2);
  }
  return uVar1;
}

