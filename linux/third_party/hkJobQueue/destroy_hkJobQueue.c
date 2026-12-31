// hkJobQueue::~hkJobQueue()  Linux 0x1382560

/* hkJobQueue::~hkJobQueue() */

void __thiscall hkJobQueue::~hkJobQueue(hkJobQueue *this)

{
  long lVar1;
  hkSemaphore *phVar2;
  code *pcVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  undefined8 *in_FS_OFFSET;
  
  lVar1 = *(long *)(this + 0x30);
  if (lVar1 != 0) {
    lVar4 = lVar1 + 0x218;
    do {
      if (*(int *)(lVar4 + -0x10) != 0) {
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(undefined8 *)(lVar4 + -0x18),
                   *(int *)(lVar4 + -0x10) << 8);
      }
      lVar4 = lVar4 + -0x18;
    } while (lVar1 + 0x38 != lVar4);
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar1,0x220);
  }
  if (this[0xa0] != (hkJobQueue)0x0) {
    phVar2 = *(hkSemaphore **)(this + 0xa8);
    if (phVar2 != (hkSemaphore *)0x0) {
      hkSemaphore::~hkSemaphore(phVar2);
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),phVar2,0x68);
    }
    phVar2 = *(hkSemaphore **)(this + 0xb0);
    if (phVar2 != (hkSemaphore *)0x0) {
      hkSemaphore::~hkSemaphore(phVar2);
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),phVar2,0x68);
    }
    phVar2 = *(hkSemaphore **)(this + 0xb8);
    if (phVar2 != (hkSemaphore *)0x0) {
      hkSemaphore::~hkSemaphore(phVar2);
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),phVar2,0x68);
    }
    phVar2 = *(hkSemaphore **)(this + 0xc0);
    if (phVar2 != (hkSemaphore *)0x0) {
      hkSemaphore::~hkSemaphore(phVar2);
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),phVar2,0x68);
    }
    phVar2 = *(hkSemaphore **)(this + 200);
    if (phVar2 != (hkSemaphore *)0x0) {
      hkSemaphore::~hkSemaphore(phVar2);
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),phVar2,0x68);
    }
  }
  *(undefined4 *)(this + 0x340) = 0;
  if (-1 < *(int *)(this + 0x344)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x338),
               *(int *)(this + 0x344) * 0xc);
  }
  *(undefined8 *)(this + 0x338) = 0;
  *(undefined4 *)(this + 0x344) = 0x80000000;
  iVar6 = *(int *)(this + 0x98) + -1;
  if (-1 < iVar6) {
    piVar5 = (int *)(*(long *)(this + 0x90) + 0xc + (long)iVar6 * 0x10);
    do {
      piVar5[-1] = 0;
      if (-1 < *piVar5) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar5 + -3),*piVar5 << 2);
      }
      iVar6 = iVar6 + -1;
      piVar5[-3] = 0;
      piVar5[-2] = 0;
      *piVar5 = -0x80000000;
      piVar5 = piVar5 + -4;
    } while (iVar6 != -1);
  }
  *(undefined4 *)(this + 0x98) = 0;
  if (-1 < *(int *)(this + 0x9c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x90),
               *(int *)(this + 0x9c) << 4);
  }
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x9c) = 0x80000000;
  iVar6 = pthread_mutex_destroy((pthread_mutex_t *)this);
  if (iVar6 == 0) {
    return;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
               "~hkCriticalSection");
  perror("pthread_mutex_destroy(&m_mutex)");
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

