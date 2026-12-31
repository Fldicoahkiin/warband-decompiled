// hkcdPlanarGeometryPlanesCollection::hkcdPlanarGeometryPlanesCollection(hkcdPlanarGeometryPlanesCollection const&)  Linux 0x1137670

/* hkcdPlanarGeometryPlanesCollection::hkcdPlanarGeometryPlanesCollection(hkcdPlanarGeometryPlanesCollection
   const&) */

void __thiscall
hkcdPlanarGeometryPlanesCollection::hkcdPlanarGeometryPlanesCollection
          (hkcdPlanarGeometryPlanesCollection *this,hkcdPlanarGeometryPlanesCollection *param_1)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  pthread_mutex_t *__mutex;
  long lVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  undefined8 *in_FS_OFFSET;
  pthread_mutexattr_t apStack_38 [2];
  long local_30;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  local_30 = in_FS_OFFSET[5];
  *(undefined ***)this = &PTR__hkcdPlanarGeometryPlanesCollection_0196df70;
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  uVar7 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x10) = uVar4;
  *(undefined4 *)(this + 0x14) = uVar5;
  *(undefined4 *)(this + 0x18) = uVar6;
  *(undefined4 *)(this + 0x1c) = uVar7;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined8 *)(this + 0x30) = 0;
  __mutex = (pthread_mutex_t *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  __mutex[1].__data.__lock = 0;
  iVar8 = pthread_mutexattr_init(apStack_38);
  if (iVar8 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x10,
                 "hkCriticalSection");
    perror("pthread_mutexattr_init(&attr)");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  iVar8 = pthread_mutexattr_settype(apStack_38,1);
  if (iVar8 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x11,
                 "hkCriticalSection");
    perror("pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE)");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  iVar8 = pthread_mutex_init(__mutex,apStack_38);
  if (iVar8 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x12,
                 "hkCriticalSection");
    perror("pthread_mutex_init(&m_mutex, &attr)");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  iVar8 = pthread_mutexattr_destroy(apStack_38);
  if (iVar8 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x13,
                 "hkCriticalSection");
    perror("pthread_mutexattr_destroy(&attr)");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  *(__pthread_mutex_s **)(this + 0x38) = &__mutex->__data;
  iVar1 = *(int *)(this + 0x28);
  iVar8 = *(int *)(param_1 + 0x28);
  lVar2 = *(long *)(param_1 + 0x20);
  iVar12 = iVar8 + iVar1;
  if ((int)(*(uint *)(this + 0x2c) & 0x3fffffff) < iVar12) {
    iVar1 = (*(uint *)(this + 0x2c) & 0x3fffffff) * 2;
    iVar10 = iVar12;
    if (iVar12 <= iVar1) {
      iVar10 = iVar1;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,iVar10,0x40);
    iVar1 = *(int *)(this + 0x28);
  }
  lVar11 = (long)iVar1 * 0x40 + *(long *)(this + 0x20);
  if (0 < iVar8) {
    lVar9 = 0;
    do {
      *(undefined8 *)(lVar11 + lVar9) = *(undefined8 *)(lVar2 + lVar9);
      *(undefined8 *)(lVar11 + 8 + lVar9) = *(undefined8 *)(lVar2 + 8 + lVar9);
      *(undefined8 *)(lVar11 + 0x10 + lVar9) = *(undefined8 *)(lVar2 + 0x10 + lVar9);
      *(undefined8 *)(lVar11 + 0x18 + lVar9) = *(undefined8 *)(lVar2 + 0x18 + lVar9);
      *(undefined8 *)(lVar11 + 0x20 + lVar9) = *(undefined8 *)(lVar2 + 0x20 + lVar9);
      *(undefined8 *)(lVar11 + 0x28 + lVar9) = *(undefined8 *)(lVar2 + 0x28 + lVar9);
      *(undefined8 *)(lVar11 + 0x30 + lVar9) = *(undefined8 *)(lVar2 + 0x30 + lVar9);
      *(undefined8 *)(lVar11 + 0x38 + lVar9) = *(undefined8 *)(lVar2 + 0x38 + lVar9);
      lVar9 = lVar9 + 0x40;
    } while (lVar9 != ((ulong)(iVar8 - 1) + 1) * 0x40);
  }
  lVar2 = in_FS_OFFSET[5];
  *(int *)(this + 0x28) = iVar12;
  if (local_30 != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

