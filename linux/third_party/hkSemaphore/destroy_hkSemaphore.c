// hkSemaphore::~hkSemaphore()  Linux 0x138ad40

/* hkSemaphore::~hkSemaphore() */

void __thiscall hkSemaphore::~hkSemaphore(hkSemaphore *this)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = pthread_cond_destroy((pthread_cond_t *)(this + 0x38));
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n","Thread/Semaphore/Posix/hkPosixSemaphore.cpp",0x37,"~hkSemaphore");
    perror("pthread_cond_destroy(&m_semaphore.cond)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar2 = pthread_mutex_destroy((pthread_mutex_t *)(this + 0x10));
  if (iVar2 == 0) {
    return;
  }
  __printf_chk(1,"%s:%d:%s\n","Thread/Semaphore/Posix/hkPosixSemaphore.cpp",0x38,"~hkSemaphore");
  perror("pthread_mutex_destroy(&m_semaphore.mutex)");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

