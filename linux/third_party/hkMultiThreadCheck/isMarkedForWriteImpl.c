// hkMultiThreadCheck::isMarkedForWriteImpl()  Linux 0x111d3e0

/* hkMultiThreadCheck::isMarkedForWriteImpl() */

ulong __thiscall hkMultiThreadCheck::isMarkedForWriteImpl(hkMultiThreadCheck *this)

{
  code *pcVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  int iVar3;
  ulong uVar4;
  
  __mutex = s_criticalSection;
  uVar4 = 1;
  if ((-1 < *(short *)(this + 8)) && (s_criticalSection != (pthread_mutex_t *)0x0)) {
    for (iVar2 = s_criticalSection[1].__data.__lock; iVar2 != 0; iVar2 = iVar2 + -1) {
      iVar3 = pthread_mutex_trylock(__mutex);
      if (iVar3 == 0) goto LAB_0111d439;
    }
    iVar3 = pthread_mutex_lock(__mutex);
    if (iVar3 != 0) {
      __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                   "lockMutexWithSpinCount");
      perror("pthread_mutex_lock(&mutex)");
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
LAB_0111d439:
    iVar3 = hkThread::getMyThreadId();
    uVar4 = (ulong)CONCAT31((int3)((uint)iVar2 >> 8),*(int *)this == iVar3);
    iVar2 = pthread_mutex_unlock(__mutex);
    if (iVar2 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
                   "leave");
      perror("pthread_mutex_unlock(&m_mutex)");
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
  }
  return uVar4;
}

