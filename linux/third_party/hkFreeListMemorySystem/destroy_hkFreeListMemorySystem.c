// hkFreeListMemorySystem::~hkFreeListMemorySystem()  Linux 0x110d4c0

/* hkFreeListMemorySystem::~hkFreeListMemorySystem() */

void __thiscall hkFreeListMemorySystem::~hkFreeListMemorySystem(hkFreeListMemorySystem *this)

{
  code *pcVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(this + 0x7990);
  *(undefined ***)this = &PTR__hkFreeListMemorySystem_0196d170;
  iVar2 = pthread_mutex_destroy(__mutex);
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
                 "~hkCriticalSection");
    perror("pthread_mutex_destroy(&m_mutex)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  do {
    __mutex = (pthread_mutex_t *)((long)__mutex + -0x1d0);
    __mutex->__align = (long)&PTR__hkThreadMemory_0196d790;
    hkThreadMemory::releaseCachedMemory((hkThreadMemory *)&__mutex->__data);
    hkMemoryAllocator::~hkMemoryAllocator((hkMemoryAllocator *)&__mutex->__data);
  } while ((pthread_mutex_t *)(this + 0x590) != __mutex);
  hkSolverAllocator::~hkSolverAllocator((hkSolverAllocator *)(this + 0x120));
  *(undefined ***)(this + 0xa0) = &PTR__hkLifoAllocator_0196bad0;
  hkMemoryAllocator::~hkMemoryAllocator((hkMemoryAllocator *)(this + 0xa0));
  *(undefined ***)(this + 0x28) = &PTR__hkRecallAllocator_0196d650;
  iVar2 = pthread_mutex_destroy((pthread_mutex_t *)(this + 0x30));
  if (iVar2 == 0) {
    hkMemoryAllocator::~hkMemoryAllocator((hkMemoryAllocator *)(this + 0x28));
    hkMemorySystem::~hkMemorySystem((hkMemorySystem *)this);
    return;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
               "~hkCriticalSection");
  perror("pthread_mutex_destroy(&m_mutex)");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

