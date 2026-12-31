// hkpWorld::unlockForIslandSplit(hkpSimulationIsland*)  macOS 0x1007c1dc0

void FUN_1007c1dc0(long param_1)

{
  if (*(pthread_mutex_t **)(param_1 + 0x118) == (pthread_mutex_t *)0x0) {
    return;
  }
  _pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x118));
  return;
}

