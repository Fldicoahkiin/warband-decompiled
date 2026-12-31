// hkcdDynamicSimdTree::~hkcdDynamicSimdTree()  Linux 0x116b4f0

/* hkcdDynamicSimdTree::~hkcdDynamicSimdTree() */

void __thiscall hkcdDynamicSimdTree::~hkcdDynamicSimdTree(hkcdDynamicSimdTree *this)

{
  code *pcVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR__hkcdDynamicSimdTree_0196ef30;
  iVar2 = pthread_mutex_destroy((pthread_mutex_t *)(this + 600));
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
                 "~hkCriticalSection");
    perror("pthread_mutex_destroy(&m_mutex)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(undefined4 *)(this + 0x250) = 0;
  if (-1 < *(int *)(this + 0x254)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x248),
               *(int *)(this + 0x254) << 2);
  }
  *(undefined4 *)(this + 0x254) = 0x80000000;
  *(undefined8 *)(this + 0x248) = 0;
  *(undefined4 *)(this + 0x240) = 0;
  if (-1 < *(int *)(this + 0x244)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x238),
               *(int *)(this + 0x244) << 2);
  }
  *(undefined4 *)(this + 0x244) = 0x80000000;
  *(undefined8 *)(this + 0x238) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  if (-1 < *(int *)(this + 0x134)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x128),
               *(int *)(this + 0x134) << 2);
  }
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 0x134) = 0x80000000;
  *(undefined4 *)(this + 0x20) = 0;
  if (-1 < *(int *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               *(int *)(this + 0x24) << 2);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkcdSimdTree_0196eef0;
  if (-1 < (int)*(uint *)(this + 0x14)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 8),
               (*(uint *)(this + 0x14) & 0x3fffffff) * 0x70);
  }
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

