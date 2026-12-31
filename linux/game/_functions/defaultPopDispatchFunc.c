// defaultPopDispatchFunc(hkJobQueue&, hkJobQueue::DynamicData*, hkJobQueue::JobQueueEntry&, hkJobQueue::JobQueueEntry&)  Linux 0x13824c0

/* defaultPopDispatchFunc(hkJobQueue&, hkJobQueue::DynamicData*, hkJobQueue::JobQueueEntry&,
   hkJobQueue::JobQueueEntry&) */

void defaultPopDispatchFunc
               (hkJobQueue *param_1,DynamicData *param_2,JobQueueEntry *param_3,
               JobQueueEntry *param_4)

{
                    /* WARNING: Could not recover jumptable at 0x013824d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + ((ulong)(byte)param_3[1] + 0xb) * 0x20))();
  return;
}

