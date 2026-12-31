// hkgpJobQueue::push(hkgpJobQueue::IJob*)  Linux 0x1401120

/* hkgpJobQueue::push(hkgpJobQueue::IJob*) */

void __thiscall hkgpJobQueue::push(hkgpJobQueue *this,IJob *param_1)

{
  uint uVar1;
  pthread_mutex_t *__mutex;
  code *pcVar2;
  int iVar3;
  int iVar4;
  long in_FS_OFFSET;
  hkErrStream ahStack_258 [32];
  char local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(param_1 + 0xc) < 1) {
    hkErrStream::hkErrStream(ahStack_258,local_238,0x200);
    hkOstream::operator<<((hkOstream *)ahStack_258,"Invalid multiplicity");
    iVar4 = hkErrorFwd::messageError
                      (-0x666a8c3e,local_238,"GeometryProcessing/JobQueue/hkgpJobQueue.cpp",0x48);
    if (iVar4 != 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    hkErrStream::~hkErrStream(ahStack_258);
  }
  if (*(int *)(this + 8) < 2) {
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0xc)) {
      do {
        iVar4 = iVar4 + 1;
        (**(code **)(*(long *)param_1 + 0x10))(param_1);
      } while (iVar4 < *(int *)(param_1 + 0xc));
    }
    (**(code **)(*(long *)param_1 + 8))(param_1);
  }
  else {
    __mutex = *(pthread_mutex_t **)(this + 0x50);
    for (iVar4 = __mutex[1].__data.__lock; iVar4 != 0; iVar4 = iVar4 + -1) {
      iVar3 = pthread_mutex_trylock(__mutex);
      if (iVar3 == 0) goto LAB_01401199;
    }
    iVar4 = pthread_mutex_lock(__mutex);
    if (iVar4 != 0) {
      __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                   "lockMutexWithSpinCount");
      perror("pthread_mutex_lock(&mutex)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
LAB_01401199:
    uVar1 = *(uint *)(this + 0x78);
    if (uVar1 == (*(uint *)(this + 0x7c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x70,8);
      uVar1 = *(uint *)(this + 0x78);
    }
    *(IJob **)(*(long *)(this + 0x70) + (long)(int)uVar1 * 8) = param_1;
    *(int *)(this + 0x78) = *(int *)(this + 0x78) + 1;
    iVar4 = *(int *)(param_1 + 8);
    if (iVar4 != -1) {
      uVar1 = *(uint *)(this + 0x98);
      if (uVar1 == (*(uint *)(this + 0x9c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x90,4);
        uVar1 = *(uint *)(this + 0x98);
        iVar4 = *(int *)(param_1 + 8);
      }
      *(int *)(*(long *)(this + 0x90) + (long)(int)uVar1 * 4) = iVar4;
      *(int *)(this + 0x98) = *(int *)(this + 0x98) + 1;
    }
    hkSemaphore::release(*(hkSemaphore **)(this + 0x58),*(int *)(param_1 + 0xc));
    iVar4 = pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x50));
    if (iVar4 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
                   "leave");
      perror("pthread_mutex_unlock(&m_mutex)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

