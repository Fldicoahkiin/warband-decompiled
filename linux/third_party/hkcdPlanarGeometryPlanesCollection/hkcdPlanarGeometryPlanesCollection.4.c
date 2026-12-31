// hkcdPlanarGeometryPlanesCollection::hkcdPlanarGeometryPlanesCollection()  Linux 0x113a770

/* hkcdPlanarGeometryPlanesCollection::hkcdPlanarGeometryPlanesCollection() */

void __thiscall
hkcdPlanarGeometryPlanesCollection::hkcdPlanarGeometryPlanesCollection
          (hkcdPlanarGeometryPlanesCollection *this)

{
  code *pcVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  undefined8 *in_FS_OFFSET;
  pthread_mutexattr_t apStack_28 [2];
  long local_20;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  local_20 = in_FS_OFFSET[5];
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__hkcdPlanarGeometryPlanesCollection_0196df70;
  __mutex = (pthread_mutex_t *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  __mutex[1].__data.__lock = 0;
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
  iVar2 = pthread_mutex_init(__mutex,apStack_28);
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
  *(__pthread_mutex_s **)(this + 0x38) = &__mutex->__data;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  createBoundaryPlanes(this);
  if (local_20 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

