// hkpWorldOperationUtil::markIslandInactiveMt(hkpWorld*, hkpSimulationIsland*)  Linux 0x127ca00

/* hkpWorldOperationUtil::markIslandInactiveMt(hkpWorld*, hkpSimulationIsland*) */

void hkpWorldOperationUtil::markIslandInactiveMt(hkpWorld *param_1,hkpSimulationIsland *param_2)

{
  uint uVar1;
  pthread_mutex_t *__mutex;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  param_2[0x32] = (hkpSimulationIsland)((byte)param_2[0x32] & 0xf3);
  __mutex = *(pthread_mutex_t **)(param_1 + 0x128);
  for (iVar4 = __mutex[1].__data.__lock; iVar4 != 0; iVar4 = iVar4 + -1) {
    iVar3 = pthread_mutex_trylock(__mutex);
    if (iVar3 == 0) goto LAB_0127ca59;
  }
  iVar4 = pthread_mutex_lock(__mutex);
  if (iVar4 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
LAB_0127ca59:
  if (*(short *)(param_2 + 0x2e) == -1) {
    *(short *)(param_2 + 0x2e) = (short)*(undefined4 *)(param_1 + 0x68);
    uVar1 = *(uint *)(param_1 + 0x68);
    if (uVar1 == (*(uint *)(param_1 + 0x6c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x60,8);
      uVar1 = *(uint *)(param_1 + 0x68);
    }
    *(hkpSimulationIsland **)(*(long *)(param_1 + 0x60) + (long)(int)uVar1 * 8) = param_2;
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
  }
  iVar4 = pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x128));
  if (iVar4 == 0) {
    return;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
               "leave");
  perror("pthread_mutex_unlock(&m_mutex)");
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

