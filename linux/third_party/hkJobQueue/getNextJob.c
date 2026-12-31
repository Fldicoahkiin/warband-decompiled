// hkJobQueue::getNextJob(hkJobQueue::JobQueueEntry&, hkJobQueue::WaitStatus)  Linux 0x1386cd0

/* hkJobQueue::getNextJob(hkJobQueue::JobQueueEntry&, hkJobQueue::WaitStatus) */

void __thiscall hkJobQueue::getNextJob(hkJobQueue *this,undefined8 param_1,undefined4 param_3)

{
  finishJobAndGetNextJob(this,0,param_1,param_3);
  return;
}

