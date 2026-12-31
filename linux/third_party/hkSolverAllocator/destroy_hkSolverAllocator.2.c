// hkSolverAllocator::~hkSolverAllocator()  Linux 0x111fde0

/* hkSolverAllocator::~hkSolverAllocator() */

void __thiscall hkSolverAllocator::~hkSolverAllocator(hkSolverAllocator *this)

{
  code *pcVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR__hkSolverAllocator_0196d6f0;
  iVar2 = pthread_mutex_destroy((pthread_mutex_t *)(this + 0x440));
  if (iVar2 == 0) {
    hkMemoryAllocator::~hkMemoryAllocator((hkMemoryAllocator *)this);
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

