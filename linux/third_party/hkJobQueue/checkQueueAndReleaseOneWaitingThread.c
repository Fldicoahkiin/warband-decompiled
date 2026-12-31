// hkJobQueue::checkQueueAndReleaseOneWaitingThread(int, hkJobQueue::DynamicData*)  Linux 0x1383d20

/* hkJobQueue::checkQueueAndReleaseOneWaitingThread(int, hkJobQueue::DynamicData*) */

void __thiscall
hkJobQueue::checkQueueAndReleaseOneWaitingThread(hkJobQueue *this,int param_1,DynamicData *param_2)

{
  long lVar1;
  
  if (param_1 < *(int *)(this + 0xd0)) {
    lVar1 = (long)param_1 + 0x10;
    if (*(short *)(param_2 + lVar1 * 2 + 10) != 0) {
      *(short *)(param_2 + lVar1 * 2 + 10) = *(short *)(param_2 + lVar1 * 2 + 10) + -1;
      hkSemaphore::release(*(hkSemaphore **)(this + (long)param_1 * 8 + 0xa8),1);
      return;
    }
  }
  releaseOneWaitingThread(this,param_2);
  return;
}

