// hkJobQueue::unlockQueue(hkJobQueue::DynamicData*)  Linux 0x13836e0

/* hkJobQueue::unlockQueue(hkJobQueue::DynamicData*) */

void hkJobQueue::unlockQueue(DynamicData *param_1)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)param_1);
  if (iVar2 == 0) {
    return;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
               "leave");
  perror("pthread_mutex_unlock(&m_mutex)");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

