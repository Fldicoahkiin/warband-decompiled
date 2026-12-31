// hkpJobQueueUtils::finishCollideJob(hkJobQueue&, hkJobQueue::DynamicData*, hkJobQueue::JobQueueEntry const&, hkJobQueue::JobQueueEntryInput&)  Linux 0x128e330

/* hkpJobQueueUtils::finishCollideJob(hkJobQueue&, hkJobQueue::DynamicData*,
   hkJobQueue::JobQueueEntry const&, hkJobQueue::JobQueueEntryInput&) */

undefined8
hkpJobQueueUtils::finishCollideJob
          (hkJobQueue *param_1,DynamicData *param_2,JobQueueEntry *param_3,
          JobQueueEntryInput *param_4)

{
  int *piVar1;
  undefined8 uVar2;
  
  if ((*param_3 == (JobQueueEntry)0xd) && (*(long *)(param_3 + 0x28) != 0)) {
    piVar1 = (int *)(*(long *)(param_3 + 0x28) + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_4[0x10] = (JobQueueEntryInput)0xe;
      param_4[0x11] = (JobQueueEntryInput)0x0;
      param_4[0x12] = (JobQueueEntryInput)0x2;
      *(undefined2 *)(param_4 + 0x14) = 0x30;
      *(undefined2 *)(param_4 + 0x16) = 0xffff;
      *(undefined2 *)(param_4 + 0x18) = *(undefined2 *)(param_3 + 8);
      *(undefined8 *)(param_4 + 0x20) = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(param_4 + 0x28) = *(undefined8 *)(param_3 + 0x18);
      *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(param_3 + 0x20);
      *(undefined2 *)(param_4 + 0x18) = *(undefined2 *)(param_3 + 8);
      uVar2 = *(undefined8 *)(param_3 + 0x28);
      *(undefined4 *)param_4 = 0;
      *(undefined8 *)(param_4 + 0x38) = uVar2;
      return 0;
    }
  }
  return 1;
}

