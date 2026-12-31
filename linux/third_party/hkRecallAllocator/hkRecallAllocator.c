// hkRecallAllocator::hkRecallAllocator(hkMemoryAllocator*)  Linux 0x111f300

/* hkRecallAllocator::hkRecallAllocator(hkMemoryAllocator*) */

void __thiscall
hkRecallAllocator::hkRecallAllocator(hkRecallAllocator *this,hkMemoryAllocator *param_1)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  long in_FS_OFFSET;
  pthread_mutexattr_t apStack_28 [2];
  long local_20;
  
  *(undefined4 *)(this + 0x30) = 1000;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined ***)this = &PTR__hkRecallAllocator_0196d650;
  iVar3 = pthread_mutexattr_init(apStack_28);
  if (iVar3 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x10,
                 "hkCriticalSection");
    perror("pthread_mutexattr_init(&attr)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = pthread_mutexattr_settype(apStack_28,1);
  if (iVar3 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x11,
                 "hkCriticalSection");
    perror("pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = pthread_mutex_init((pthread_mutex_t *)(this + 8),apStack_28);
  if (iVar3 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x12,
                 "hkCriticalSection");
    perror("pthread_mutex_init(&m_mutex, &attr)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = pthread_mutexattr_destroy(apStack_28);
  if (iVar3 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x13,
                 "hkCriticalSection");
    perror("pthread_mutexattr_destroy(&attr)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  *(hkMemoryAllocator **)(this + 0x38) = param_1;
  *(undefined8 *)(this + 0x58) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x60) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x68) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  if (local_20 != lVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

