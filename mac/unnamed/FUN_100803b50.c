// FUN_100803b50  macOS 0x100803b50

void FUN_100803b50(long param_1)

{
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x40) = 0;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clear();
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x48));
  return;
}

