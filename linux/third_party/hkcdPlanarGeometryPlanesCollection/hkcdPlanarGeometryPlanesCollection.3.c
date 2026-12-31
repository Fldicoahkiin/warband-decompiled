// hkcdPlanarGeometryPlanesCollection::hkcdPlanarGeometryPlanesCollection(hkAabb const&, int)  Linux 0x113a4d0

/* hkcdPlanarGeometryPlanesCollection::hkcdPlanarGeometryPlanesCollection(hkAabb const&, int) */

void __thiscall
hkcdPlanarGeometryPlanesCollection::hkcdPlanarGeometryPlanesCollection
          (hkcdPlanarGeometryPlanesCollection *this,hkAabb *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  pthread_mutex_t *__mutex;
  uint uVar6;
  undefined8 *in_FS_OFFSET;
  float fVar7;
  float fVar9;
  undefined1 auVar8 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  pthread_mutexattr_t apStack_38 [2];
  long local_30;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  local_30 = in_FS_OFFSET[5];
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__hkcdPlanarGeometryPlanesCollection_0196df70;
  __mutex = (pthread_mutex_t *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  __mutex[1].__data.__lock = 0;
  iVar5 = pthread_mutexattr_init(apStack_38);
  if (iVar5 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x10,
                 "hkCriticalSection");
    perror("pthread_mutexattr_init(&attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar5 = pthread_mutexattr_settype(apStack_38,1);
  if (iVar5 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x11,
                 "hkCriticalSection");
    perror("pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar5 = pthread_mutex_init(__mutex,apStack_38);
  if (iVar5 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x12,
                 "hkCriticalSection");
    perror("pthread_mutex_init(&m_mutex, &attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar5 = pthread_mutexattr_destroy(apStack_38);
  if (iVar5 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x13,
                 "hkCriticalSection");
    perror("pthread_mutexattr_destroy(&attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(__pthread_mutex_s **)(this + 0x38) = &__mutex->__data;
  fVar3 = *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_1 + 8);
  fVar7 = (*(float *)(param_1 + 0x10) + (float)0x3f800000) - (*(float *)param_1 - (float)0x3f800000)
  ;
  fVar9 = (*(float *)(param_1 + 0x14) + (float)0x3f800000) - (fVar3 - (float)0x3f800000);
  auVar8._8_4_ = (*(float *)(param_1 + 0x18) + (float)0x3f800000) - (fVar4 - (float)0x3f800000);
  auVar10._4_4_ = fVar9;
  auVar10._0_4_ = fVar9;
  auVar10._8_4_ = fVar9;
  auVar10._12_4_ = fVar9;
  auVar11._4_4_ = fVar7;
  auVar11._0_4_ = fVar7;
  auVar11._8_4_ = fVar7;
  auVar11._12_4_ = fVar7;
  auVar11 = maxps(auVar10,auVar11);
  auVar8._4_4_ = auVar8._8_4_;
  auVar8._0_4_ = auVar8._8_4_;
  auVar8._12_4_ = auVar8._8_4_;
  auVar11 = maxps(auVar8,auVar11);
  iVar5 = 0x400000;
  uVar6 = (int)(auVar11._0_4_ + (float)0x3f000000) + 1;
  if (0 < (int)uVar6) {
    iVar5 = 0x1f;
    if (uVar6 != 0) {
      for (; uVar6 >> iVar5 == 0; iVar5 = iVar5 + -1) {
      }
    }
    iVar5 = 1 << (((byte)iVar5 ^ 0x1f) - 9 & 0x1f);
  }
  *(float *)(this + 0x10) = *(float *)param_1 - (float)0x3f800000;
  *(float *)(this + 0x14) = fVar3 - (float)0x3f800000;
  *(float *)(this + 0x18) = fVar4 - (float)0x3f800000;
  *(float *)(this + 0x1c) = (float)iVar5;
  if (param_2 != 0) {
    iVar5 = param_2 + 6;
    if ((int)(*(uint *)(this + 0x2c) & 0x3fffffff) < iVar5) {
      iVar2 = (*(uint *)(this + 0x2c) & 0x3fffffff) * 2;
      if (iVar5 <= iVar2) {
        iVar5 = iVar2;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,iVar5,0x40);
    }
  }
  createBoundaryPlanes(this);
  if (local_30 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

