// hkMultiThreadCheck::markForWriteImpl()  Linux 0x111d2b0

/* hkMultiThreadCheck::markForWriteImpl() */

void __thiscall hkMultiThreadCheck::markForWriteImpl(hkMultiThreadCheck *this)

{
  code *pcVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  __mutex = s_criticalSection;
  if ((-1 < *(short *)(this + 8)) && (s_criticalSection != (pthread_mutex_t *)0x0)) {
    for (iVar4 = s_criticalSection[1].__data.__lock; iVar4 != 0; iVar4 = iVar4 + -1) {
      iVar2 = pthread_mutex_trylock(__mutex);
      if (iVar2 == 0) goto LAB_0111d309;
    }
    iVar4 = pthread_mutex_lock(__mutex);
    if (iVar4 != 0) {
      __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                   "lockMutexWithSpinCount");
      perror("pthread_mutex_lock(&mutex)");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
LAB_0111d309:
    uVar3 = hkThread::getMyThreadId();
    *(short *)(this + 8) = *(short *)(this + 8) + 1;
    *(short *)(this + 10) = *(short *)(this + 10) * 2 + 1;
    if (*(int *)this == -0xf) {
      *(undefined4 *)this = uVar3;
      iVar4 = pthread_mutex_unlock(__mutex);
    }
    else {
      iVar4 = pthread_mutex_unlock(__mutex);
    }
    if (iVar4 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
                   "leave");
      perror("pthread_mutex_unlock(&m_mutex)");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}

