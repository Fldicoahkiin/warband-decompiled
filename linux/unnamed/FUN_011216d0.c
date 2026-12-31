// FUN_011216d0  Linux 0x11216d0

undefined8 * FUN_011216d0(void)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  time_t tVar5;
  clock_t cVar6;
  undefined8 *in_FS_OFFSET;
  pthread_mutexattr_t apStack_38 [2];
  long lStack_30;
  
  lStack_30 = in_FS_OFFSET[5];
  puVar4 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
  *(undefined4 *)(puVar4 + 1) = 0xffff0001;
  *puVar4 = &PTR__hkUuidPseudoRandomGenerator_0196d870;
  hkMT19937RandomGenerator::hkMT19937RandomGenerator((hkMT19937RandomGenerator *)(puVar4 + 2));
  *(undefined4 *)(puVar4 + 9) = 5000;
  iVar2 = pthread_mutexattr_init(apStack_38);
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x10,
                 "hkCriticalSection");
    perror("pthread_mutexattr_init(&attr)");
    pcVar1 = (code *)swi(3);
    puVar4 = (undefined8 *)(*pcVar1)();
    return puVar4;
  }
  iVar2 = pthread_mutexattr_settype(apStack_38,1);
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x11,
                 "hkCriticalSection");
    perror("pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE)");
    pcVar1 = (code *)swi(3);
    puVar4 = (undefined8 *)(*pcVar1)();
    return puVar4;
  }
  iVar2 = pthread_mutex_init((pthread_mutex_t *)(puVar4 + 4),apStack_38);
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x12,
                 "hkCriticalSection");
    perror("pthread_mutex_init(&m_mutex, &attr)");
    pcVar1 = (code *)swi(3);
    puVar4 = (undefined8 *)(*pcVar1)();
    return puVar4;
  }
  iVar2 = pthread_mutexattr_destroy(apStack_38);
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x13,
                 "hkCriticalSection");
    perror("pthread_mutexattr_destroy(&attr)");
    pcVar1 = (code *)swi(3);
    puVar4 = (undefined8 *)(*pcVar1)();
    return puVar4;
  }
  tVar5 = time((time_t *)0x0);
  cVar6 = clock();
  uVar3 = hkStopwatch::getTickCounter();
  hkMT19937RandomGenerator::initialize
            ((hkMT19937RandomGenerator *)(puVar4 + 2),(uint)cVar6 ^ (uint)tVar5 ^ uVar3);
  if (lStack_30 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar4;
}

