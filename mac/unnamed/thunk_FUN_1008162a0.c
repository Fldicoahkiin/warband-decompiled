// thunk_FUN_1008162a0  macOS 0x1008163d0

void thunk_FUN_1008162a0(int *param_1,int param_2)

{
  pthread_mutex_t *ppVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  ppVar1 = (pthread_mutex_t *)(param_1 + 4);
  for (iVar4 = param_1[2]; iVar4 != 0; iVar4 = iVar4 + -1) {
    iVar3 = _pthread_mutex_trylock(ppVar1);
    if (iVar3 == 0) goto LAB_1008162f4;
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
LAB_1008162f4:
  iVar4 = param_1[1];
  if (*param_1 < iVar4) {
    iVar3 = *param_1 + param_2;
    if (iVar4 < iVar3) {
      iVar3 = iVar4;
    }
    *param_1 = iVar3;
    if (0 < param_2) {
      do {
        iVar4 = _pthread_cond_signal((pthread_cond_t *)(param_1 + 0x14));
        if ((iVar4 != 0) && (iVar4 = _pthread_mutex_unlock(ppVar1), iVar4 != 0)) {
          _perror("pthread_mutex_unlock(&m_semaphore.mutex)");
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    iVar4 = _pthread_mutex_unlock(ppVar1);
    if (iVar4 != 0) {
      _perror("pthread_mutex_unlock(&m_semaphore.mutex)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else {
    iVar4 = _pthread_mutex_unlock(ppVar1);
    if (iVar4 != 0) {
      _perror("pthread_mutex_unlock(&m_semaphore.mutex)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

