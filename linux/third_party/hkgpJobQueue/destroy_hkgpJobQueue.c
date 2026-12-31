// hkgpJobQueue::~hkgpJobQueue()  Linux 0x1400820

/* hkgpJobQueue::~hkgpJobQueue() */

void __thiscall hkgpJobQueue::~hkgpJobQueue(hkgpJobQueue *this)

{
  pthread_mutex_t *ppVar1;
  hkThread *this_00;
  hkSemaphore *phVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 *in_FS_OFFSET;
  
  iVar5 = *(int *)(this + 8);
  if (1 < iVar5) {
    ppVar1 = *(pthread_mutex_t **)(this + 0x50);
    for (iVar5 = ppVar1[1].__data.__lock; iVar5 != 0; iVar5 = iVar5 + -1) {
      iVar6 = pthread_mutex_trylock(ppVar1);
      if (iVar6 == 0) goto LAB_01400879;
    }
    iVar5 = pthread_mutex_lock(ppVar1);
    if (iVar5 != 0) {
      __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                   "lockMutexWithSpinCount");
      perror("pthread_mutex_lock(&mutex)");
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
LAB_01400879:
    if (0 < *(int *)(this + 8)) {
      uVar4 = *(uint *)(this + 0x78);
      iVar5 = 0;
      do {
        if ((*(uint *)(this + 0x7c) & 0x3fffffff) == uVar4) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x70,8);
          uVar4 = *(uint *)(this + 0x78);
        }
        iVar5 = iVar5 + 1;
        *(undefined8 *)(*(long *)(this + 0x70) + (long)(int)uVar4 * 8) = 1;
        uVar4 = *(int *)(this + 0x78) + 1;
        *(uint *)(this + 0x78) = uVar4;
      } while (iVar5 < *(int *)(this + 8));
    }
    iVar5 = pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x50));
    if (iVar5 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
                   "leave");
      perror("pthread_mutex_unlock(&m_mutex)");
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    hkSemaphore::release(*(hkSemaphore **)(this + 0x58),*(int *)(this + 8));
    waitForCompletion(this);
    if (*(int *)(this + 8) < 1) goto LAB_01400977;
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      hkSemaphore::acquire(*(hkSemaphore **)(this + 0x68));
      iVar5 = *(int *)(this + 8);
    } while (iVar6 < iVar5);
  }
  lVar7 = 0;
  iVar6 = 0;
  if (0 < iVar5) {
    do {
      this_00 = *(hkThread **)(*(long *)this + lVar7);
      if (this_00 != (hkThread *)0x0) {
        hkThread::~hkThread(this_00);
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x10);
      }
      iVar6 = iVar6 + 1;
      lVar7 = lVar7 + 8;
    } while (iVar6 < *(int *)(this + 8));
  }
LAB_01400977:
  phVar2 = *(hkSemaphore **)(this + 0x58);
  if (phVar2 != (hkSemaphore *)0x0) {
    hkSemaphore::~hkSemaphore(phVar2);
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),phVar2,0x68);
  }
  phVar2 = *(hkSemaphore **)(this + 0x60);
  if (phVar2 != (hkSemaphore *)0x0) {
    hkSemaphore::~hkSemaphore(phVar2);
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),phVar2,0x68);
  }
  phVar2 = *(hkSemaphore **)(this + 0x68);
  if (phVar2 != (hkSemaphore *)0x0) {
    hkSemaphore::~hkSemaphore(phVar2);
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),phVar2,0x68);
  }
  ppVar1 = *(pthread_mutex_t **)(this + 0x50);
  if (ppVar1 != (pthread_mutex_t *)0x0) {
    iVar5 = pthread_mutex_destroy(ppVar1);
    if (iVar5 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
                   "~hkCriticalSection");
      perror("pthread_mutex_destroy(&m_mutex)");
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),ppVar1,0x30);
  }
  *(undefined4 *)(this + 0x98) = 0;
  if (-1 < *(int *)(this + 0x9c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x90),
               *(int *)(this + 0x9c) * 4);
  }
  *(undefined4 *)(this + 0x9c) = 0x80000000;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  if (-1 < *(int *)(this + 0x8c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x80),
               *(int *)(this + 0x8c) * 8);
  }
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x8c) = 0x80000000;
  *(undefined4 *)(this + 0x78) = 0;
  if (-1 < *(int *)(this + 0x7c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x70),
               *(int *)(this + 0x7c) * 8);
  }
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x7c) = 0x80000000;
  *(undefined4 *)(this + 8) = 0;
  if (-1 < *(int *)(this + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,*(int *)(this + 0xc) * 8);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

