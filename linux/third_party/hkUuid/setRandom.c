// hkUuid::setRandom()  Linux 0x1121b50

/* hkUuid::setRandom() */

void __thiscall hkUuid::setRandom(hkUuid *this)

{
  pthread_mutex_t *__mutex;
  hkMT19937RandomGenerator *this_00;
  long lVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  long in_FS_OFFSET;
  
  lVar2 = hkSingleton<hkUuidPseudoRandomGenerator>::s_instance;
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  __mutex = (pthread_mutex_t *)(hkSingleton<hkUuidPseudoRandomGenerator>::s_instance + 0x20);
  for (iVar9 = *(int *)(hkSingleton<hkUuidPseudoRandomGenerator>::s_instance + 0x48); iVar9 != 0;
      iVar9 = iVar9 + -1) {
    iVar4 = pthread_mutex_trylock(__mutex);
    if (iVar4 == 0) goto LAB_01121bb9;
  }
  iVar9 = pthread_mutex_lock(__mutex);
  if (iVar9 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
LAB_01121bb9:
  this_00 = (hkMT19937RandomGenerator *)(lVar2 + 0x10);
  uVar5 = hkMT19937RandomGenerator::getRand(this_00);
  uVar6 = hkMT19937RandomGenerator::getRand(this_00);
  uVar7 = hkMT19937RandomGenerator::getRand(this_00);
  uVar8 = hkMT19937RandomGenerator::getRand(this_00);
  iVar9 = pthread_mutex_unlock(__mutex);
  if (iVar9 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
                 "leave");
    perror("pthread_mutex_unlock(&m_mutex)");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  *(ulong *)this =
       CONCAT26((short)uVar6,CONCAT24((short)((uint)uVar6 >> 0x10),uVar5)) & 0x4fffffffffffffff |
       0x4000000000000000;
  *(ulong *)(this + 8) =
       CONCAT17((char)uVar8,
                CONCAT16((char)((uint)uVar8 >> 8),
                         CONCAT15((char)((uint)uVar8 >> 0x10),
                                  CONCAT14((char)((uint)uVar8 >> 0x18),
                                           CONCAT13((char)uVar7,
                                                    CONCAT12((char)((uint)uVar7 >> 8),
                                                             CONCAT11((char)((uint)uVar7 >> 0x10),
                                                                      (char)((uint)uVar7 >> 0x18))))
                                          )))) & 0xffffffffffffffbf | 0x80;
  if (lVar1 != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

