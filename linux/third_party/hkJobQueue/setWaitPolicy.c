// hkJobQueue::setWaitPolicy(hkJobQueue::WaitPolicy)  Linux 0x1385cd0

/* hkJobQueue::setWaitPolicy(hkJobQueue::WaitPolicy) */

void __thiscall hkJobQueue::setWaitPolicy(hkJobQueue *this,int param_2)

{
  long lVar1;
  DynamicData *pDVar2;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  pDVar2 = (DynamicData *)lockQueue((char *)this);
  *(int *)(*(long *)(this + 0x30) + 0x24) = param_2;
  if (param_2 == 0) {
    releaseWaitingThreads(this,pDVar2);
  }
  unlockQueue((DynamicData *)this);
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

