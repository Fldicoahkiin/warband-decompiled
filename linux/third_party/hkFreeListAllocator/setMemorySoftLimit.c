// hkFreeListAllocator::setMemorySoftLimit(unsigned long)  Linux 0x110a530

/* hkFreeListAllocator::setMemorySoftLimit(unsigned long) */

undefined8 __thiscall
hkFreeListAllocator::setMemorySoftLimit(hkFreeListAllocator *this,ulong param_1)

{
  pthread_mutex_t *__mutex;
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  __mutex = (pthread_mutex_t *)(this + 0x10);
  for (iVar3 = *(int *)(this + 0x38); iVar3 != 0; iVar3 = iVar3 + -1) {
    iVar2 = pthread_mutex_trylock(__mutex);
    if (iVar2 == 0) goto LAB_0110a579;
  }
  iVar3 = pthread_mutex_lock(__mutex);
  if (iVar3 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
LAB_0110a579:
  *(ulong *)(this + 0x1570) = param_1;
  iVar3 = pthread_mutex_unlock(__mutex);
  if (iVar3 == 0) {
    return 0;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
               "leave");
  perror("pthread_mutex_unlock(&m_mutex)");
  pcVar1 = (code *)swi(3);
  uVar4 = (*pcVar1)();
  return uVar4;
}

