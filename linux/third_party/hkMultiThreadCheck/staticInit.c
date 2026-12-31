// hkMultiThreadCheck::staticInit(hkMemoryAllocator*)  Linux 0x111cdf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkMultiThreadCheck::staticInit(hkMemoryAllocator*) */

void hkMultiThreadCheck::staticInit(hkMemoryAllocator *param_1)

{
  code *pcVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  undefined8 *in_FS_OFFSET;
  pthread_mutexattr_t apStack_28 [2];
  long local_20;
  
  local_20 = in_FS_OFFSET[5];
  __mutex = (pthread_mutex_t *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  __mutex[1].__data.__lock = 1000;
  iVar2 = pthread_mutexattr_init(apStack_28);
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x10,
                 "hkCriticalSection");
    perror("pthread_mutexattr_init(&attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar2 = pthread_mutexattr_settype(apStack_28,1);
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x11,
                 "hkCriticalSection");
    perror("pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar2 = pthread_mutex_init(__mutex,apStack_28);
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x12,
                 "hkCriticalSection");
    perror("pthread_mutex_init(&m_mutex, &attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar2 = pthread_mutexattr_destroy(apStack_28);
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x13,
                 "hkCriticalSection");
    perror("pthread_mutexattr_destroy(&attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  _DAT_044eb6c0 = 0;
  _DAT_044eb6c8 = 0;
  _DAT_044eb6cc = 0x80000000;
  _DAT_044eb6d8 = 0xffffffff;
  s_criticalSection = __mutex;
  _DAT_044eb6dc = 0xffffffff;
  _DAT_044eb6d0 = param_1;
  s_stackTree = &DAT_044eb6c0;
  if (local_20 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

