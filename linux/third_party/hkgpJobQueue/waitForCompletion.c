// hkgpJobQueue::waitForCompletion()  Linux 0x14006b0

/* hkgpJobQueue::waitForCompletion() */

void __thiscall hkgpJobQueue::waitForCompletion(hkgpJobQueue *this)

{
  long *plVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  bool bVar5;
  
  if (1 < *(int *)(this + 8)) {
    __mutex = *(pthread_mutex_t **)(this + 0x50);
    iVar4 = __mutex[1].__data.__lock;
    if (iVar4 != 0) goto LAB_014006f5;
LAB_01400780:
    iVar4 = pthread_mutex_lock(__mutex);
    if (iVar4 != 0) {
      __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                   "lockMutexWithSpinCount");
      perror("pthread_mutex_lock(&mutex)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    while( true ) {
      bVar5 = true;
      if (*(int *)(this + 0xa0) == 0) {
        bVar5 = *(int *)(this + 0x78) != 0;
      }
      iVar4 = pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x50));
      if (iVar4 != 0) {
        __printf_chk(1,"%s:%d:%s\n",
                     "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",
                     0x26,"leave");
        perror("pthread_mutex_unlock(&m_mutex)");
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if (!bVar5) break;
      hkSemaphore::acquire(*(hkSemaphore **)(this + 0x60));
      __mutex = *(pthread_mutex_t **)(this + 0x50);
      iVar4 = __mutex[1].__data.__lock;
      while( true ) {
        if (iVar4 == 0) goto LAB_01400780;
LAB_014006f5:
        iVar3 = pthread_mutex_trylock(__mutex);
        if (iVar3 == 0) break;
        iVar4 = iVar4 + -1;
      }
    }
  }
  iVar4 = *(int *)(this + 0x88);
  while (iVar4 != 0) {
    plVar1 = *(long **)(*(long *)(this + 0x80) + -8 + (long)iVar4 * 8);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
    iVar4 = *(int *)(this + 0x88) + -1;
    *(int *)(this + 0x88) = iVar4;
  }
  return;
}

