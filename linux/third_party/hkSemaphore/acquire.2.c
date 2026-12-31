// hkSemaphore::acquire(hkSemaphore*)  Linux 0x138b3e0

/* hkSemaphore::acquire(hkSemaphore*) */

void hkSemaphore::acquire(hkSemaphore *param_1)

{
  pthread_mutex_t *__mutex;
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x10);
  for (iVar3 = *(int *)(param_1 + 8); iVar3 != 0; iVar3 = iVar3 + -1) {
    iVar2 = pthread_mutex_trylock(__mutex);
    if (iVar2 == 0) goto LAB_0138ae1d;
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
LAB_0138ae1d:
  do {
    if (0 < *(int *)param_1) {
      *(int *)param_1 = *(int *)param_1 + -1;
      iVar3 = pthread_mutex_unlock(__mutex);
      if (iVar3 == 0) {
        return;
      }
      uVar4 = 0x50;
      goto LAB_0138aed7;
    }
    iVar3 = pthread_cond_wait((pthread_cond_t *)(param_1 + 0x38),__mutex);
  } while (iVar3 == 0);
  perror("pthread_cond_wait failed");
  iVar3 = pthread_mutex_unlock(__mutex);
  uVar4 = 0x47;
  if (iVar3 == 0) {
    return;
  }
LAB_0138aed7:
  __printf_chk(1,"%s:%d:%s\n","Thread/Semaphore/Posix/hkPosixSemaphore.cpp",uVar4,"acquire");
  perror("pthread_mutex_unlock(&m_semaphore.mutex)");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

