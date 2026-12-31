// hkpBroadPhase::unlockImplementation()  macOS 0x100888c40

void FUN_100888c40(long param_1)

{
  _pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x20));
  return;
}

