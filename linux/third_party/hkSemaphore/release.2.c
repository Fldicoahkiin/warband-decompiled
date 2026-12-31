// hkSemaphore::release(hkSemaphore*, int)  Linux 0x138b3f0

/* hkSemaphore::release(hkSemaphore*, int) */

void hkSemaphore::release(hkSemaphore *param_1,int param_2)

{
  pthread_mutex_t *__mutex;
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x10);
  for (iVar2 = *(int *)(param_1 + 8); iVar2 != 0; iVar2 = iVar2 + -1) {
    iVar4 = pthread_mutex_trylock(__mutex);
    if (iVar4 == 0) goto LAB_0138b099;
  }
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
LAB_0138b099:
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)param_1 < iVar2) {
    iVar4 = *(int *)param_1 + param_2;
    if (iVar4 <= iVar2) {
      iVar2 = iVar4;
    }
    iVar4 = 0;
    *(int *)param_1 = iVar2;
    if (0 < param_2) {
      do {
        iVar2 = pthread_cond_signal((pthread_cond_t *)(param_1 + 0x38));
        if ((iVar2 != 0) && (iVar2 = pthread_mutex_unlock(__mutex), iVar2 != 0)) {
          __printf_chk(1,"%s:%d:%s\n","Thread/Semaphore/Posix/hkPosixSemaphore.cpp",0x7e,"release");
          perror("pthread_mutex_unlock(&m_semaphore.mutex)");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != param_2);
    }
    iVar2 = pthread_mutex_unlock(__mutex);
    if (iVar2 == 0) {
      return;
    }
    uVar3 = 0x81;
  }
  else {
    iVar2 = pthread_mutex_unlock(__mutex);
    uVar3 = 0x73;
    if (iVar2 == 0) {
      return;
    }
  }
  __printf_chk(1,"%s:%d:%s\n","Thread/Semaphore/Posix/hkPosixSemaphore.cpp",uVar3,"release");
  perror("pthread_mutex_unlock(&m_semaphore.mutex)");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

