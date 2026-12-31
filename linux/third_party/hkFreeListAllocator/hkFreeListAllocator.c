// hkFreeListAllocator::hkFreeListAllocator()  Linux 0x110ada0

/* hkFreeListAllocator::hkFreeListAllocator() */

void __thiscall hkFreeListAllocator::hkFreeListAllocator(hkFreeListAllocator *this)

{
  code *pcVar1;
  int iVar2;
  hkFreeList *this_00;
  hkFreeList *phVar3;
  long in_FS_OFFSET;
  pthread_mutexattr_t apStack_28 [2];
  long local_20;
  
  *(undefined4 *)(this + 0x38) = 4000;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined ***)this = &PTR__hkFreeListAllocator_0196cf90;
  *(undefined ***)(this + 8) = &PTR__hkFreeListAllocator_0196d058;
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
  iVar2 = pthread_mutex_init((pthread_mutex_t *)(this + 0x10),apStack_28);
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
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined ***)(this + 0x60) = &PTR__hkFixedSizeAllocator_0196d930;
  hkFreeList::hkFreeList((hkFreeList *)(this + 0x68));
  *(undefined4 *)(this + 0x368) = 0;
  this_00 = (hkFreeList *)(this + 0x380);
  do {
    phVar3 = this_00 + 0x70;
    hkFreeList::hkFreeList(this_00);
    this_00 = phVar3;
  } while (phVar3 != (hkFreeList *)(this + 0x1570));
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

