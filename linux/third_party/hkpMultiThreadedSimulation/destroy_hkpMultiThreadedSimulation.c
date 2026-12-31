// hkpMultiThreadedSimulation::~hkpMultiThreadedSimulation()  Linux 0x1257af0

/* hkpMultiThreadedSimulation::~hkpMultiThreadedSimulation() */

void __thiscall
hkpMultiThreadedSimulation::~hkpMultiThreadedSimulation(hkpMultiThreadedSimulation *this)

{
  code *pcVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR__hkpMultiThreadedSimulation_019c9b70;
  iVar2 = pthread_mutex_destroy((pthread_mutex_t *)(this + 0x180));
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
                 "~hkCriticalSection");
    perror("pthread_mutex_destroy(&m_mutex)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar2 = pthread_mutex_destroy((pthread_mutex_t *)(this + 0x140));
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
                 "~hkCriticalSection");
    perror("pthread_mutex_destroy(&m_mutex)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar2 = pthread_mutex_destroy((pthread_mutex_t *)(this + 0xf8));
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
                 "~hkCriticalSection");
    perror("pthread_mutex_destroy(&m_mutex)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(undefined4 *)(this + 0xf0) = 0;
  if (-1 < *(int *)(this + 0xf4)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0xe8),
               *(int *)(this + 0xf4) << 4);
  }
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xf4) = 0x80000000;
  iVar2 = pthread_mutex_destroy((pthread_mutex_t *)(this + 0xb8));
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
                 "~hkCriticalSection");
    perror("pthread_mutex_destroy(&m_mutex)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(undefined4 *)(this + 0xb0) = 0;
  if (-1 < *(int *)(this + 0xb4)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0xa8),
               *(int *)(this + 0xb4) << 4);
  }
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xb4) = 0x80000000;
  *(undefined ***)(this + 0x90) = &PTR__hkpBroadPhaseListener_019c9c50;
  *(undefined ***)(this + 0x80) = &PTR__hkpBroadPhaseListener_019c9c50;
  *(undefined ***)(this + 0x70) = &PTR__hkpBroadPhaseListener_019c9c50;
  hkpContinuousSimulation::~hkpContinuousSimulation((hkpContinuousSimulation *)this);
  return;
}

