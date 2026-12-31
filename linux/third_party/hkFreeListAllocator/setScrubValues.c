// hkFreeListAllocator::setScrubValues(unsigned int, unsigned int)  Linux 0x110a630

/* hkFreeListAllocator::setScrubValues(unsigned int, unsigned int) */

void hkFreeListAllocator::setScrubValues(uint param_1,uint param_2)

{
  pthread_mutex_t *__mutex;
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 in_register_0000003c;
  
  __mutex = (pthread_mutex_t *)(CONCAT44(in_register_0000003c,param_1) + 0x10);
  for (iVar3 = *(int *)(CONCAT44(in_register_0000003c,param_1) + 0x38); iVar3 != 0;
      iVar3 = iVar3 + -1) {
    iVar2 = pthread_mutex_trylock(__mutex);
    if (iVar2 == 0) goto LAB_0110a66d;
  }
  iVar3 = pthread_mutex_lock(__mutex);
  if (iVar3 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
LAB_0110a66d:
  s_fillReturnedToUser = param_2;
  iVar3 = pthread_mutex_unlock(__mutex);
  if (iVar3 == 0) {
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

