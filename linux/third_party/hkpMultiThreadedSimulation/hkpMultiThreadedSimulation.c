// hkpMultiThreadedSimulation::hkpMultiThreadedSimulation(hkpWorld*)  Linux 0x12585c0

/* hkpMultiThreadedSimulation::hkpMultiThreadedSimulation(hkpWorld*) */

void __thiscall
hkpMultiThreadedSimulation::hkpMultiThreadedSimulation
          (hkpMultiThreadedSimulation *this,hkpWorld *param_1)

{
  pthread_mutex_t *__mutex;
  code *pcVar1;
  int iVar2;
  hkpMultiThreadedSimulation *phVar3;
  long in_FS_OFFSET;
  pthread_mutexattr_t apStack_28 [2];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  hkpContinuousSimulation::hkpContinuousSimulation((hkpContinuousSimulation *)this,param_1);
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined ***)this = &PTR__hkpMultiThreadedSimulation_019c9b70;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0x80000000;
  *(undefined4 *)(this + 0xe0) = 4000;
  *(undefined ***)(this + 0x70) = &PTR__MtEntityEntityBroadPhaseListener_019c9af0;
  *(undefined ***)(this + 0x80) = &PTR__MtPhantomBroadPhaseListener_019c9ab0;
  *(undefined ***)(this + 0x90) = &PTR__MtBroadPhaseBorderListener_019c9b30;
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
  iVar2 = pthread_mutex_init((pthread_mutex_t *)(this + 0xb8),apStack_28);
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
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0x80000000;
  *(undefined4 *)(this + 0x120) = 4000;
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
  iVar2 = pthread_mutex_init((pthread_mutex_t *)(this + 0xf8),apStack_28);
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
  hkpMultithreadConfig::hkpMultithreadConfig((hkpMultithreadConfig *)(this + 0x128));
  *(undefined4 *)(this + 0x168) = 4000;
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
  iVar2 = pthread_mutex_init((pthread_mutex_t *)(this + 0x140),apStack_28);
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
  *(undefined4 *)(this + 0x1a8) = 4000;
  iVar2 = pthread_mutexattr_init(apStack_28);
  __mutex = (pthread_mutex_t *)(this + 0x180);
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
  this[0xa0] = (hkpMultiThreadedSimulation)0x0;
  *(undefined8 *)(this + 0x138) = 0;
  hkpBroadPhase::enableMultiThreading(*(hkpBroadPhase **)(*(long *)(this + 0x10) + 0x88),10000);
  *(hkpMultiThreadedSimulation **)(this + 0x78) = this;
  *(__pthread_mutex_s **)(this + 0x88) = &__mutex->__data;
  *(hkpMultiThreadedSimulation **)(*(long *)(param_1 + 0x90) + 0x48) = this + 0x70;
  phVar3 = this + 0x80;
  *(hkpMultiThreadedSimulation **)(*(long *)(param_1 + 0x90) + 0x88) = phVar3;
  *(hkpMultiThreadedSimulation **)(*(long *)(param_1 + 0x90) + 0x50) = phVar3;
  *(hkpMultiThreadedSimulation **)(*(long *)(param_1 + 0x90) + 0x90) = phVar3;
  *(__pthread_mutex_s **)(this + 0x98) = &__mutex->__data;
  phVar3 = this + 0x90;
  *(hkpMultiThreadedSimulation **)(*(long *)(param_1 + 0x90) + 0x58) = phVar3;
  *(hkpMultiThreadedSimulation **)(*(long *)(param_1 + 0x90) + 200) = phVar3;
  *(hkpMultiThreadedSimulation **)(*(long *)(param_1 + 0x90) + 0x98) = phVar3;
  *(hkpMultiThreadedSimulation **)(*(long *)(param_1 + 0x90) + 0xd0) = phVar3;
  *(hkpMultiThreadedSimulation **)(*(long *)(param_1 + 0x90) + 0xd8) = phVar3;
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

