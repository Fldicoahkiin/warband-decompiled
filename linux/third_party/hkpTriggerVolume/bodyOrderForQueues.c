// hkpTriggerVolume::bodyOrderForQueues(hkpTriggerVolume::EventInfo const&, hkpTriggerVolume::EventInfo const&)  Linux 0x132e5f0

/* hkpTriggerVolume::bodyOrderForQueues(hkpTriggerVolume::EventInfo const&,
   hkpTriggerVolume::EventInfo const&) */

undefined8 hkpTriggerVolume::bodyOrderForQueues(EventInfo *param_1,EventInfo *param_2)

{
  return CONCAT71((int7)(*(ulong *)param_2 >> 8),*(ulong *)param_1 < *(ulong *)param_2);
}

