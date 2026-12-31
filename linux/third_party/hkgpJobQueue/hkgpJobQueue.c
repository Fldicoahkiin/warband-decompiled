// hkgpJobQueue::hkgpJobQueue(int)  Linux 0x1400290

/* hkgpJobQueue::hkgpJobQueue(int) */

void __thiscall hkgpJobQueue::hkgpJobQueue(hkgpJobQueue *this,int param_1)

{
  long *plVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  pthread_mutex_t *__mutex;
  hkSemaphore *phVar5;
  hkThread *this_00;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  undefined8 *in_FS_OFFSET;
  pthread_mutexattr_t apStack_38 [2];
  long local_30;
  
  *(undefined4 *)(this + 8) = 0;
  local_30 = in_FS_OFFSET[5];
  *(hkgpJobQueue **)this = this + 0x10;
  *(undefined4 *)(this + 0xc) = 0x80000008;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0x80000000;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0x80000000;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0x80000000;
  if (param_1 < 1) {
    param_1 = *(int *)(hkSingleton<hkHardwareInfo>::s_instance + 0xc);
  }
  *(undefined4 *)(this + 0xa0) = 0;
  __mutex = (pthread_mutex_t *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  __mutex[1].__data.__lock = 0;
  iVar3 = pthread_mutexattr_init(apStack_38);
  if (iVar3 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x10,
                 "hkCriticalSection");
    perror("pthread_mutexattr_init(&attr)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = pthread_mutexattr_settype(apStack_38,1);
  if (iVar3 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x11,
                 "hkCriticalSection");
    perror("pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = pthread_mutex_init(__mutex,apStack_38);
  if (iVar3 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x12,
                 "hkCriticalSection");
    perror("pthread_mutex_init(&m_mutex, &attr)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = pthread_mutexattr_destroy(apStack_38);
  if (iVar3 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x13,
                 "hkCriticalSection");
    perror("pthread_mutexattr_destroy(&attr)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  *(__pthread_mutex_s **)(this + 0x50) = &__mutex->__data;
  plVar1 = (long *)*in_FS_OFFSET;
  phVar5 = (hkSemaphore *)(**(code **)(**(long **)(*plVar1 + 0x58) + 0x10))();
  hkSemaphore::hkSemaphore(phVar5,0,1000,0);
  lVar11 = *plVar1;
  *(hkSemaphore **)(this + 0x58) = phVar5;
  phVar5 = (hkSemaphore *)(**(code **)(**(long **)(lVar11 + 0x58) + 0x10))();
  hkSemaphore::hkSemaphore(phVar5,0,1000,0);
  lVar11 = *plVar1;
  *(hkSemaphore **)(this + 0x60) = phVar5;
  phVar5 = (hkSemaphore *)(**(code **)(**(long **)(lVar11 + 0x58) + 0x10))();
  hkSemaphore::hkSemaphore(phVar5,0,1000,0);
  *(hkSemaphore **)(this + 0x68) = phVar5;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < param_1) {
    iVar3 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar3 <= param_1) {
      iVar3 = param_1;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar3,8);
  }
  uVar12 = param_1 - *(int *)(this + 8);
  puVar10 = (undefined8 *)(*(long *)this + (long)*(int *)(this + 8) * 8);
  if (0 < (int)uVar12) {
    uVar6 = (uint)(((ulong)puVar10 & 0xf) >> 3);
    if (uVar12 <= uVar6) {
      uVar6 = uVar12;
    }
    if (uVar12 < 7) {
      uVar6 = uVar12;
    }
    uVar4 = 0;
    puVar9 = puVar10;
    if (uVar6 != 0) {
      do {
        uVar4 = uVar4 + 1;
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      } while (uVar4 < uVar6);
      if (uVar12 == uVar6) goto LAB_01400532;
    }
    uVar13 = uVar12 - uVar6 >> 1;
    if (uVar13 != 0) {
      pauVar7 = (undefined1 (*) [16])(puVar10 + uVar6);
      uVar8 = 0;
      do {
        uVar8 = uVar8 + 1;
        *pauVar7 = (undefined1  [16])0x0;
        pauVar7 = pauVar7 + 1;
      } while (uVar8 < uVar13);
      uVar4 = uVar4 + uVar13 * 2;
      if (uVar12 - uVar6 == uVar13 * 2) goto LAB_01400532;
    }
    puVar10 = puVar10 + (int)uVar4;
    do {
      uVar4 = uVar4 + 1;
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    } while ((int)uVar4 < (int)uVar12);
  }
LAB_01400532:
  *(int *)(this + 8) = param_1;
  if (1 < param_1) {
    lVar11 = 0;
    do {
      this_00 = (hkThread *)
                (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x10);
      hkThread::hkThread(this_00);
      *(hkThread **)(*(long *)this + lVar11) = this_00;
      puVar10 = (undefined8 *)(*(long *)this + lVar11);
      lVar11 = lVar11 + 8;
      hkThread::startThread((_func_void_ptr_void_ptr *)*puVar10,threadStart,(char *)this,0x1446b80);
    } while (lVar11 != (ulong)(param_1 - 1) * 8 + 8);
  }
  if (local_30 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

