// hkJobQueue::getNextJob(hkJobQueue::JobQueueEntry&, hkJobQueue::WaitStatus)  Linux 0x1386cd0

/* hkJobQueue::getNextJob(hkJobQueue::JobQueueEntry&, hkJobQueue::WaitStatus) */

undefined4 __thiscall hkJobQueue::getNextJob(hkJobQueue *this,undefined8 param_1,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = finishJobAndGetNextJob(this,0,param_1,param_3);
  return uVar1;
}

