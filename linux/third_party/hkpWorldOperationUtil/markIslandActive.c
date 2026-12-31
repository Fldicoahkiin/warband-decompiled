// hkpWorldOperationUtil::markIslandActive(hkpWorld*, hkpSimulationIsland*)  Linux 0x127cb60

/* hkpWorldOperationUtil::markIslandActive(hkpWorld*, hkpSimulationIsland*) */

void hkpWorldOperationUtil::markIslandActive(hkpWorld *param_1,hkpSimulationIsland *param_2)

{
  hkpSimulationIsland hVar1;
  uint uVar2;
  pthread_mutex_t *__mutex;
  code *pcVar3;
  int iVar4;
  int iVar5;
  
  hVar1 = param_2[0x32];
  if ((((byte)hVar1 & 0xc) == 0) && (((byte)hVar1 & 1) != 0)) {
    param_2[0x32] = (hkpSimulationIsland)((byte)hVar1 & 0xcf | 0x10);
  }
  param_2[0x32] = (hkpSimulationIsland)((byte)param_2[0x32] & 0xf3 | 4);
  __mutex = *(pthread_mutex_t **)(param_1 + 0x128);
  for (iVar5 = __mutex[1].__data.__lock; iVar5 != 0; iVar5 = iVar5 + -1) {
    iVar4 = pthread_mutex_trylock(__mutex);
    if (iVar4 == 0) goto LAB_0127cbd9;
  }
  iVar5 = pthread_mutex_lock(__mutex);
  if (iVar5 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
LAB_0127cbd9:
  if (*(short *)(param_2 + 0x2e) == -1) {
    *(short *)(param_2 + 0x2e) = (short)*(undefined4 *)(param_1 + 0x68);
    uVar2 = *(uint *)(param_1 + 0x68);
    if (uVar2 == (*(uint *)(param_1 + 0x6c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x60,8);
      uVar2 = *(uint *)(param_1 + 0x68);
    }
    *(hkpSimulationIsland **)(*(long *)(param_1 + 0x60) + (long)(int)uVar2 * 8) = param_2;
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
  }
  iVar5 = pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x128));
  if (iVar5 == 0) {
    return;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
               "leave");
  perror("pthread_mutex_unlock(&m_mutex)");
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

