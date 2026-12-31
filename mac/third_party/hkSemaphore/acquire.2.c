// hkSemaphore::acquire(hkSemaphore*)  macOS 0x1008163c0

void thunk_FUN_1008161a0(int *param_1)

{
  pthread_mutex_t *ppVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  ppVar1 = (pthread_mutex_t *)(param_1 + 4);
  for (iVar4 = param_1[2]; iVar4 != 0; iVar4 = iVar4 + -1) {
    iVar3 = _pthread_mutex_trylock(ppVar1);
    if (iVar3 == 0) goto LAB_1008161f0;
  }
  iVar4 = _pthread_mutex_lock(ppVar1);
  if (iVar4 != 0) {
    _printf("%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
            "lockMutexWithSpinCount");
    _perror("pthread_mutex_lock(&mutex)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
LAB_1008161f0:
  do {
    if (0 < *param_1) {
      *param_1 = *param_1 + -1;
      iVar4 = _pthread_mutex_unlock(ppVar1);
      if (iVar4 == 0) {
        return;
      }
      _perror("pthread_mutex_unlock(&m_semaphore.mutex)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    iVar4 = _pthread_cond_wait((pthread_cond_t *)(param_1 + 0x14),ppVar1);
  } while (iVar4 == 0);
  _perror("pthread_cond_wait failed");
  iVar4 = _pthread_mutex_unlock(ppVar1);
  if (iVar4 == 0) {
    return;
  }
  _perror("pthread_mutex_unlock(&m_semaphore.mutex)");
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

