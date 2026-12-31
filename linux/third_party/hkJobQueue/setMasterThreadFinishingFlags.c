// hkJobQueue::setMasterThreadFinishingFlags(int)  Linux 0x1385160

/* hkJobQueue::setMasterThreadFinishingFlags(int) */

void __thiscall hkJobQueue::setMasterThreadFinishingFlags(hkJobQueue *this,int param_1)

{
  short sVar1;
  long lVar2;
  long lVar3;
  long in_FS_OFFSET;
  
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  lVar3 = lockQueue((char *)this);
  *(int *)(*(long *)(this + 0x30) + 0x20) = param_1;
  sVar1 = *(short *)(lVar3 + 10 + ((long)(char)this[0x142] + 0x10) * 2);
  if (sVar1 != 0) {
    *(short *)(lVar3 + 10 + ((long)(char)this[0x142] + 0x10) * 2) = sVar1 + -1;
    hkSemaphore::release(*(hkSemaphore **)(this + (long)(char)this[0x142] * 8 + 0xa8),1);
  }
  unlockQueue((DynamicData *)this);
  if (lVar2 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

