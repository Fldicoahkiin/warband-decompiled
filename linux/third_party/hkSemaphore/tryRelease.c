// hkSemaphore::tryRelease(int)  Linux 0x138b200

/* hkSemaphore::tryRelease(int) */

undefined8 __thiscall hkSemaphore::tryRelease(hkSemaphore *this,int param_1)

{
  pthread_mutex_t *__mutex;
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  __mutex = (pthread_mutex_t *)(this + 0x10);
  for (iVar3 = *(int *)(this + 8); iVar3 != 0; iVar3 = iVar3 + -1) {
    iVar2 = pthread_mutex_trylock(__mutex);
    if (iVar2 == 0) goto LAB_0138b249;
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
LAB_0138b249:
  if (*(int *)(this + 4) < *(int *)this + param_1) {
    iVar3 = pthread_mutex_unlock(__mutex);
    if (iVar3 == 0) {
      return 1;
    }
    __printf_chk(1,"%s:%d:%s\n","Thread/Semaphore/Posix/hkPosixSemaphore.cpp",0x8e,"tryRelease");
    perror("pthread_mutex_unlock(&m_semaphore.mutex)");
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
  *(int *)this = *(int *)this + param_1;
  iVar3 = 0;
  if (0 < param_1) {
    do {
      iVar2 = pthread_cond_signal((pthread_cond_t *)(this + 0x38));
      if ((iVar2 != 0) && (iVar2 = pthread_mutex_unlock(__mutex), iVar2 != 0)) {
        __printf_chk(1,"%s:%d:%s\n","Thread/Semaphore/Posix/hkPosixSemaphore.cpp",0x99,"tryRelease")
        ;
        perror("pthread_mutex_unlock(&m_semaphore.mutex)");
        pcVar1 = (code *)swi(3);
        uVar4 = (*pcVar1)();
        return uVar4;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != param_1);
  }
  iVar3 = pthread_mutex_unlock(__mutex);
  if (iVar3 == 0) {
    return 0;
  }
  __printf_chk(1,"%s:%d:%s\n","Thread/Semaphore/Posix/hkPosixSemaphore.cpp",0x9c,"tryRelease");
  perror("pthread_mutex_unlock(&m_semaphore.mutex)");
  pcVar1 = (code *)swi(3);
  uVar4 = (*pcVar1)();
  return uVar4;
}

