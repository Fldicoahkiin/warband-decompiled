// hkJobQueue::addJob(hkJob&, hkJobQueue::JobPriority)  Linux 0x1384600

/* hkJobQueue::addJob(hkJob&, hkJobQueue::JobPriority) */

void __thiscall hkJobQueue::addJob(hkJobQueue *this,void *param_1,undefined4 param_3)

{
  long in_FS_OFFSET;
  undefined1 auStack_128 [264];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  hkString::memCpy(auStack_128,param_1,(uint)*(ushort *)((long)param_1 + 4));
  addJob(this,auStack_128,param_3);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

