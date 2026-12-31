// hkpWorld::unlockIslandForConstraintUpdate(hkpSimulationIsland*)  Linux 0x126f180

/* hkpWorld::unlockIslandForConstraintUpdate(hkpSimulationIsland*) */

void hkpWorld::unlockIslandForConstraintUpdate(hkpSimulationIsland *param_1)

{
  code *pcVar1;
  int iVar2;
  
  if ((*(pthread_mutex_t **)(param_1 + 0x118) == (pthread_mutex_t *)0x0) ||
     (iVar2 = pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x118)), iVar2 == 0)) {
    return;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
               "leave");
  perror("pthread_mutex_unlock(&m_mutex)");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

