// FUN_100803e80  macOS 0x100803e80

void FUN_100803e80(undefined8 *param_1)

{
  code *pcVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_100dbbba0;
  iVar2 = _pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 9));
  if (iVar2 != 0) {
    _perror("pthread_mutex_destroy(&m_mutex)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < *(int *)((long)param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[4],*(int *)((long)param_1 + 0x2c) << 2);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMemoryAllocator *)(param_1 + 2));
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 2))
  ;
  return;
}

