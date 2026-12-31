// hkFreeListMemorySystem::hkFreeListMemorySystem(hkMemoryAllocator*, hkMemoryAllocator*, hkMemoryAllocator::ExtendedInterface*, hkFreeListMemorySystem::SetupFlags)  Linux 0x110c6b0

/* hkFreeListMemorySystem::hkFreeListMemorySystem(hkMemoryAllocator*, hkMemoryAllocator*,
   hkMemoryAllocator::ExtendedInterface*, hkFreeListMemorySystem::SetupFlags) */

void __thiscall
hkFreeListMemorySystem::hkFreeListMemorySystem
          (hkFreeListMemorySystem *this,hkMemoryAllocator *param_1,undefined8 param_2,
          undefined8 param_3,undefined4 param_5)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  pthread_mutex_t *this_00;
  pthread_mutex_t *ppVar4;
  long in_FS_OFFSET;
  pthread_mutexattr_t apStack_48 [2];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined ***)this = &PTR__hkFreeListMemorySystem_0196d170;
  *(hkMemoryAllocator **)(this + 8) = param_1;
  hkMemorySystem::FrameInfo::FrameInfo((FrameInfo *)(this + 0x10),0,0x8000);
  *(undefined8 *)(this + 0x18) = param_2;
  *(undefined8 *)(this + 0x20) = param_3;
  hkRecallAllocator::hkRecallAllocator((hkRecallAllocator *)(this + 0x28),param_1);
  hkMemoryRouter::hkMemoryRouter((hkMemoryRouter *)(this + 0xa0));
  hkSolverAllocator::hkSolverAllocator((hkSolverAllocator *)(this + 0x120));
  this_00 = (pthread_mutex_t *)(this + 0x590);
  do {
    hkThreadMemory::hkThreadMemory((hkThreadMemory *)&this_00->__data);
    *(undefined8 *)((long)this_00 + 0x1c0) = 0;
    ppVar4 = (pthread_mutex_t *)((long)this_00 + 0x1d0);
    this[(long)&this_00->__data + (0x758 - (long)(this + 0x590))] = (hkFreeListMemorySystem)0x0;
    this_00 = ppVar4;
  } while (ppVar4 != (pthread_mutex_t *)(this + 0x7990));
  *(undefined4 *)(this + 0x79b8) = 0;
  iVar3 = pthread_mutexattr_init(apStack_48);
  if (iVar3 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x10,
                 "hkCriticalSection");
    perror("pthread_mutexattr_init(&attr)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = pthread_mutexattr_settype(apStack_48,1);
  if (iVar3 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x11,
                 "hkCriticalSection");
    perror("pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = pthread_mutex_init((pthread_mutex_t *)(this + 0x7990),apStack_48);
  if (iVar3 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x12,
                 "hkCriticalSection");
    perror("pthread_mutex_init(&m_mutex, &attr)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = pthread_mutexattr_destroy(apStack_48);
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
  *(undefined4 *)(this + 0x79c0) = param_5;
  if (local_40 != lVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

