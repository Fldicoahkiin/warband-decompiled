// hkSemaphore::hkSemaphore(int, int, int)  Linux 0x138ab70

/* hkSemaphore::hkSemaphore(int, int, int) */

void __thiscall hkSemaphore::hkSemaphore(hkSemaphore *this,int param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  long in_FS_OFFSET;
  pthread_condattr_t apStack_38 [2];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_2 < param_1) || (param_2 < 1)) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar2 = pthread_mutex_init((pthread_mutex_t *)(this + 0x10),(pthread_mutexattr_t *)0x0);
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n","Thread/Semaphore/Posix/hkPosixSemaphore.cpp",0x23,"hkSemaphore");
    perror("pthread_mutex_init(&m_semaphore.mutex, HK_NULL)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar2 = pthread_condattr_init(apStack_38);
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n","Thread/Semaphore/Posix/hkPosixSemaphore.cpp",0x2b,"hkSemaphore");
    perror("pthread_condattr_init(&cond_attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar2 = pthread_cond_init((pthread_cond_t *)(this + 0x38),apStack_38);
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n","Thread/Semaphore/Posix/hkPosixSemaphore.cpp",0x2c,"hkSemaphore");
    perror("pthread_cond_init(&m_semaphore.cond, &cond_attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar2 = pthread_condattr_destroy(apStack_38);
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n","Thread/Semaphore/Posix/hkPosixSemaphore.cpp",0x2d,"hkSemaphore");
    perror("pthread_condattr_destroy(&cond_attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  *(int *)(this + 8) = param_3;
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

