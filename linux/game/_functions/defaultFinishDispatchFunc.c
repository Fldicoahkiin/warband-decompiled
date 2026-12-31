// defaultFinishDispatchFunc(hkJobQueue&, hkJobQueue::DynamicData*, hkJobQueue::JobQueueEntry const&, hkJobQueue::JobQueueEntryInput&)  Linux 0x13824e0

/* defaultFinishDispatchFunc(hkJobQueue&, hkJobQueue::DynamicData*, hkJobQueue::JobQueueEntry
   const&, hkJobQueue::JobQueueEntryInput&) */

void defaultFinishDispatchFunc
               (hkJobQueue *param_1,DynamicData *param_2,JobQueueEntry *param_3,
               JobQueueEntryInput *param_4)

{
                    /* WARNING: Could not recover jumptable at 0x013824f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + ((ulong)(byte)param_3[1] + 0xb) * 0x20 + 8))();
  return;
}

