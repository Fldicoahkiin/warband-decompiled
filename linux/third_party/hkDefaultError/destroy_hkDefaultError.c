// hkDefaultError::~hkDefaultError()  Linux 0x10f6b00

/* hkDefaultError::~hkDefaultError() */

void __thiscall hkDefaultError::~hkDefaultError(hkDefaultError *this)

{
  code *pcVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR__hkDefaultError_0196b850;
  iVar2 = pthread_mutex_destroy((pthread_mutex_t *)(this + 0x48));
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
                 "~hkCriticalSection");
    perror("pthread_mutex_destroy(&m_mutex)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(undefined4 *)(this + 0x28) = 0;
  if (-1 < *(int *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               *(int *)(this + 0x2c) << 2);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x10),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x10))
  ;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

