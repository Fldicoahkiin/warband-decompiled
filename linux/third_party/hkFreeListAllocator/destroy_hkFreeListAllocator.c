// hkFreeListAllocator::~hkFreeListAllocator()  Linux 0x110b7a0

/* hkFreeListAllocator::~hkFreeListAllocator() */

void __thiscall hkFreeListAllocator::~hkFreeListAllocator(hkFreeListAllocator *this)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  hkFreeList *phVar5;
  int iVar6;
  hkFreeListAllocator *phVar7;
  
  phVar7 = this + 0x220;
  iVar3 = 1;
  *(undefined ***)(this + 8) = &PTR__hkFreeListAllocator_0196d058;
  *(undefined ***)this = &PTR__hkFreeListAllocator_0196cf90;
  if (0 < *(int *)(this + 0x368)) {
    do {
      phVar5 = *(hkFreeList **)phVar7;
      iVar6 = iVar3;
      while (phVar5 != (hkFreeList *)0x0) {
        _deleteFreeList(this,phVar5);
        iVar3 = *(int *)(this + 0x368);
        iVar2 = iVar6;
        if (iVar3 <= iVar6) goto LAB_0110b854;
        do {
          while (lVar4 = (long)iVar2, *(hkFreeList **)(this + (lVar4 + 0x44) * 8) == phVar5) {
            iVar2 = iVar2 + 1;
            *(undefined8 *)(this + (lVar4 + 0x44) * 8) = 0;
            if (iVar2 == iVar3) goto LAB_0110b830;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 != iVar3);
LAB_0110b830:
        phVar7 = phVar7 + 8;
        iVar6 = iVar6 + 1;
        phVar5 = *(hkFreeList **)phVar7;
      }
      phVar7 = phVar7 + 8;
      iVar3 = iVar6 + 1;
    } while (iVar6 < *(int *)(this + 0x368));
  }
LAB_0110b854:
  hkFreeList::freeAllMemory((hkFreeList *)(this + 0x68));
  phVar5 = (hkFreeList *)(this + 0x1570);
  do {
    phVar5 = phVar5 + -0x70;
    hkFreeList::freeAllMemory(phVar5);
  } while ((hkFreeList *)(this + 0x380) != phVar5);
  *(undefined ***)(this + 0x60) = &PTR__hkFixedSizeAllocator_0196d930;
  hkFreeList::freeAllMemory((hkFreeList *)(this + 0x68));
  hkMemoryAllocator::~hkMemoryAllocator((hkMemoryAllocator *)(this + 0x60));
  iVar3 = pthread_mutex_destroy((pthread_mutex_t *)(this + 0x10));
  if (iVar3 == 0) {
    *(undefined ***)(this + 8) = &PTR__ExtendedInterface_0196d0d0;
    hkMemoryAllocator::~hkMemoryAllocator((hkMemoryAllocator *)this);
    return;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
               "~hkCriticalSection");
  perror("pthread_mutex_destroy(&m_mutex)");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

