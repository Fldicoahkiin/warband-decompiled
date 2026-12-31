// hkSemaphore::tryAcquire()  Linux 0x138af10

/* hkSemaphore::tryAcquire() */

undefined8 __thiscall hkSemaphore::tryAcquire(hkSemaphore *this)

{
  pthread_mutex_t *__mutex;
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  __mutex = (pthread_mutex_t *)(this + 0x10);
  for (iVar3 = *(int *)(this + 8); iVar3 != 0; iVar3 = iVar3 + -1) {
    iVar2 = pthread_mutex_trylock(__mutex);
    if (iVar2 == 0) goto LAB_0138af4d;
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
LAB_0138af4d:
  if (*(int *)this < 1) {
    iVar3 = pthread_mutex_unlock(__mutex);
    if (iVar3 == 0) {
      return 1;
    }
    __printf_chk(1,"%s:%d:%s\n","Thread/Semaphore/Posix/hkPosixSemaphore.cpp",0x59,"tryAcquire");
    perror("pthread_mutex_unlock(&m_semaphore.mutex)");
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
  *(int *)this = *(int *)this + -1;
  iVar3 = pthread_mutex_unlock(__mutex);
  if (iVar3 == 0) {
    return 0;
  }
  __printf_chk(1,"%s:%d:%s\n","Thread/Semaphore/Posix/hkPosixSemaphore.cpp",0x5f,"tryAcquire");
  perror("pthread_mutex_unlock(&m_semaphore.mutex)");
  pcVar1 = (code *)swi(3);
  uVar4 = (*pcVar1)();
  return uVar4;
}

