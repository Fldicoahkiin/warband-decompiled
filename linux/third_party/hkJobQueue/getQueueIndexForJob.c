// hkJobQueue::getQueueIndexForJob(hkJob const&)  Linux 0x13835f0

/* hkJobQueue::getQueueIndexForJob(hkJob const&) */

uint __thiscall hkJobQueue::getQueueIndexForJob(hkJobQueue *this,hkJob *param_1)

{
  long lVar1;
  
  if (*(int *)(this + 0x6c) < 1) {
    return (uint)(byte)param_1[1] + *(int *)(this + 0x54);
  }
  lVar1 = 0;
  while ((param_1[1] != *(hkJob *)(this + lVar1 * 8 + 0x5c) ||
         (*param_1 != *(hkJob *)(this + lVar1 * 8 + 0x60)))) {
    lVar1 = lVar1 + 1;
    if (*(int *)(this + 0x6c) <= (int)lVar1) {
      return (uint)(byte)param_1[1] + *(int *)(this + 0x54);
    }
  }
  return (uint)(byte)this[(long)(int)lVar1 * 8 + 0x61];
}

