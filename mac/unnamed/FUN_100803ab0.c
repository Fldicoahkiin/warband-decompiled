// FUN_100803ab0  macOS 0x100803ab0

void FUN_100803ab0(long param_1,int param_2,char param_3)

{
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x48));
  if (param_3 == '\0') {
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              ((hkMemoryAllocator *)(param_1 + 0x10),0x103b87f60,(long)param_2);
  }
  else {
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove
              ((ulong)(param_1 + 0x10));
  }
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x48));
  return;
}

