// hkSemaphore::~hkSemaphore()  macOS 0x100816160

void FUN_100816160(long param_1)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = _pthread_cond_destroy((pthread_cond_t *)(param_1 + 0x50));
  if (iVar2 != 0) {
    _perror("pthread_cond_destroy(&m_semaphore.cond)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar2 = _pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x10));
  if (iVar2 == 0) {
    return;
  }
  _perror("pthread_mutex_destroy(&m_semaphore.mutex)");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

