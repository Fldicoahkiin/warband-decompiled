// FUN_100803b10  macOS 0x100803b10

bool FUN_100803b10(long param_1,int param_2)

{
  int iVar1;
  
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x48));
  iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    (param_1 + 0x10,(long)param_2);
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x48));
  return iVar1 == 0;
}

