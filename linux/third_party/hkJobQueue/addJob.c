// hkJobQueue::addJob(hkJobQueue::JobQueueEntry&, hkJobQueue::JobPriority)  Linux 0x1384560

/* hkJobQueue::addJob(hkJobQueue::JobQueueEntry&, hkJobQueue::JobPriority) */

void __thiscall hkJobQueue::addJob(hkJobQueue *this,undefined8 param_1,undefined4 param_3)

{
  long lVar1;
  undefined8 uVar2;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  uVar2 = lockQueue((char *)this);
  addJobQueueLocked(this,uVar2,param_1,param_3);
  unlockQueue((DynamicData *)this);
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

