// hkVersionPatchManager::~hkVersionPatchManager()  Linux 0x136bf80

/* hkVersionPatchManager::~hkVersionPatchManager() */

void __thiscall hkVersionPatchManager::~hkVersionPatchManager(hkVersionPatchManager *this)

{
  UidFromClassVersion *this_00;
  code *pcVar1;
  int iVar2;
  undefined8 *in_FS_OFFSET;
  
  this_00 = *(UidFromClassVersion **)(this + 0x10);
  *(undefined ***)this = &PTR__hkVersionPatchManager_019d8b50;
  if (this_00 != (UidFromClassVersion *)0x0) {
    UidFromClassVersion::~UidFromClassVersion(this_00);
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x40);
  }
  iVar2 = pthread_mutex_destroy((pthread_mutex_t *)(this + 0x38));
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
                 "~hkCriticalSection");
    perror("pthread_mutex_destroy(&m_mutex)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x28),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x28))
  ;
  *(undefined4 *)(this + 0x20) = 0;
  if (-1 < *(int *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               *(int *)(this + 0x24) << 3);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

