// hkpWorld::lockIslandForConstraintUpdate(hkpSimulationIsland*)  Linux 0x126f040

/* hkpWorld::lockIslandForConstraintUpdate(hkpSimulationIsland*) */

void hkpWorld::lockIslandForConstraintUpdate(hkpSimulationIsland *param_1)

{
  pthread_mutex_t *__mutex;
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  __mutex = *(pthread_mutex_t **)(param_1 + 0x118);
  if (__mutex != (pthread_mutex_t *)0x0) {
    for (iVar3 = __mutex[1].__data.__lock; iVar3 != 0; iVar3 = iVar3 + -1) {
      iVar2 = pthread_mutex_trylock(__mutex);
      if (iVar2 == 0) {
        return;
      }
    }
    iVar3 = pthread_mutex_lock(__mutex);
    if (iVar3 != 0) {
      __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                   "lockMutexWithSpinCount");
      perror("pthread_mutex_lock(&mutex)");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}

