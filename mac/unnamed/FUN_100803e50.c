// FUN_100803e50  macOS 0x100803e50

void FUN_100803e50(long param_1)

{
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x48));
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x48));
  return;
}

