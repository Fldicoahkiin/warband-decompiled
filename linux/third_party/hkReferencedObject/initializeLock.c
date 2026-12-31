// hkReferencedObject::initializeLock()  Linux 0x10fd190

/* hkReferencedObject::initializeLock() */

void hkReferencedObject::initializeLock(void)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  long *plVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *in_FS_OFFSET;
  bool bVar7;
  pthread_mutexattr_t apStack_28 [2];
  long local_20;
  
  local_20 = in_FS_OFFSET[5];
  puVar6 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
  *(undefined4 *)(puVar6 + 1) = 0xffff0001;
  *(undefined4 *)((long)puVar6 + 0x14) = 0xfffffff1;
  *(undefined2 *)((long)puVar6 + 0x1c) = 0x8000;
  *(undefined4 *)(puVar6 + 9) = 4000;
  *puVar6 = &PTR__hkReferencedObjectLock_0196c670;
  iVar5 = pthread_mutexattr_init(apStack_28);
  if (iVar5 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x10,
                 "hkCriticalSection");
    perror("pthread_mutexattr_init(&attr)");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  iVar5 = pthread_mutexattr_settype(apStack_28,1);
  if (iVar5 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x11,
                 "hkCriticalSection");
    perror("pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE)");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  iVar5 = pthread_mutex_init((pthread_mutex_t *)(puVar6 + 4),apStack_28);
  if (iVar5 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x12,
                 "hkCriticalSection");
    perror("pthread_mutex_init(&m_mutex, &attr)");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  iVar5 = pthread_mutexattr_destroy(apStack_28);
  if (iVar5 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x13,
                 "hkCriticalSection");
    perror("pthread_mutexattr_destroy(&attr)");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  *(undefined4 *)((long)puVar6 + 0xc) = 1;
  hkMultiThreadCheck::enableChecks((hkMultiThreadCheck *)((long)puVar6 + 0x14));
  *(undefined4 *)(puVar6 + 2) = 0;
  plVar4 = hkSingleton<hkReferencedObjectLock>::s_instance;
  if ((hkSingleton<hkReferencedObjectLock>::s_instance != (long *)0x0) &&
     (*(short *)((long)hkSingleton<hkReferencedObjectLock>::s_instance + 10) != 0)) {
    puVar1 = (uint *)(hkSingleton<hkReferencedObjectLock>::s_instance + 1);
    do {
      uVar2 = *(uint *)(plVar4 + 1);
      LOCK();
      bVar7 = uVar2 == *puVar1;
      if (bVar7) {
        *puVar1 = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*plVar4 + 0x20))();
    }
  }
  hkSingleton<hkReferencedObjectLock>::s_instance = puVar6;
  if (local_20 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

