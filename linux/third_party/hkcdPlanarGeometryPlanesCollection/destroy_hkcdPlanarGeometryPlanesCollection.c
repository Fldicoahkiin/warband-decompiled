// hkcdPlanarGeometryPlanesCollection::~hkcdPlanarGeometryPlanesCollection()  Linux 0x11374f0

/* hkcdPlanarGeometryPlanesCollection::~hkcdPlanarGeometryPlanesCollection() */

void __thiscall
hkcdPlanarGeometryPlanesCollection::~hkcdPlanarGeometryPlanesCollection
          (hkcdPlanarGeometryPlanesCollection *this)

{
  pthread_mutex_t *__mutex;
  undefined8 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined8 *in_FS_OFFSET;
  
  __mutex = *(pthread_mutex_t **)(this + 0x38);
  *(undefined ***)this = &PTR__hkcdPlanarGeometryPlanesCollection_0196df70;
  if (__mutex != (pthread_mutex_t *)0x0) {
    iVar3 = pthread_mutex_destroy(__mutex);
    if (iVar3 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
                   "~hkCriticalSection");
      perror("pthread_mutex_destroy(&m_mutex)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),__mutex,0x30);
  }
  puVar1 = *(undefined8 **)(this + 0x30);
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar1 + 1) = 0;
    if (-1 < *(int *)((long)puVar1 + 0xc)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*puVar1,*(int *)((long)puVar1 + 0xc) << 4);
    }
    *puVar1 = 0;
    *(undefined4 *)((long)puVar1 + 0xc) = 0x80000000;
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar1,0x30);
    *(undefined8 *)(this + 0x30) = 0;
  }
  *(undefined4 *)(this + 0x28) = 0;
  if (-1 < *(int *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               *(int *)(this + 0x2c) << 6);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

