// hkReferencedObject::lockInit(hkReferencedObject::LockMode)  Linux 0x10fd440

/* hkReferencedObject::lockInit(hkReferencedObject::LockMode) */

void hkReferencedObject::lockInit(undefined4 param_1)

{
  uint uVar1;
  code *pcVar2;
  long *plVar3;
  int iVar4;
  long *plVar5;
  undefined8 *in_FS_OFFSET;
  bool bVar6;
  pthread_mutexattr_t apStack_28 [2];
  long local_20;
  
  local_20 = in_FS_OFFSET[5];
  if (hkSingleton<hkReferencedObjectLock>::s_instance == (long *)0x0) {
    plVar5 = (long *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                               (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
    *(undefined4 *)(plVar5 + 1) = 0xffff0001;
    *(undefined4 *)((long)plVar5 + 0x14) = 0xfffffff1;
    *(undefined2 *)((long)plVar5 + 0x1c) = 0x8000;
    *(undefined4 *)(plVar5 + 9) = 4000;
    *plVar5 = (long)&PTR__hkReferencedObjectLock_0196c670;
    iVar4 = pthread_mutexattr_init(apStack_28);
    if (iVar4 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x10,
                   "hkCriticalSection");
      perror("pthread_mutexattr_init(&attr)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    iVar4 = pthread_mutexattr_settype(apStack_28,1);
    if (iVar4 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x11,
                   "hkCriticalSection");
      perror("pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    iVar4 = pthread_mutex_init((pthread_mutex_t *)(plVar5 + 4),apStack_28);
    if (iVar4 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x12,
                   "hkCriticalSection");
      perror("pthread_mutex_init(&m_mutex, &attr)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    iVar4 = pthread_mutexattr_destroy(apStack_28);
    if (iVar4 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x13,
                   "hkCriticalSection");
      perror("pthread_mutexattr_destroy(&attr)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    *(undefined4 *)((long)plVar5 + 0xc) = 1;
    hkMultiThreadCheck::enableChecks((hkMultiThreadCheck *)((long)plVar5 + 0x14));
    plVar3 = hkSingleton<hkReferencedObjectLock>::s_instance;
    *(undefined4 *)((long)plVar5 + 0xc) = param_1;
    *(undefined4 *)(plVar5 + 2) = 0;
    if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(plVar3 + 1);
        LOCK();
        bVar6 = uVar1 == *(uint *)(plVar3 + 1);
        if (bVar6) {
          *(uint *)(plVar3 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar6);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar3 + 0x20))();
      }
    }
    hkSingleton<hkReferencedObjectLock>::s_instance = plVar5;
  }
  else {
    *(undefined4 *)((long)hkSingleton<hkReferencedObjectLock>::s_instance + 0xc) = param_1;
  }
  if (local_20 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

