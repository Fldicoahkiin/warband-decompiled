// hkVersionPatchManager::~hkVersionPatchManager()  macOS 0x100860230

void FUN_100860230(undefined8 *param_1)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  void *pvVar4;
  
  *param_1 = &PTR_thunk_FUN_100860230_100dc89c0;
  lVar1 = param_1[2];
  if (lVar1 != 0) {
    FUN_10085fe40(lVar1);
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x18))
              (*(long **)((long)pvVar4 + 0x58),lVar1,0x40);
  }
  iVar3 = _pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 7));
  if (iVar3 != 0) {
    _perror("pthread_mutex_destroy(&m_mutex)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)(param_1 + 5));
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )(param_1 + 5));
  *(undefined4 *)(param_1 + 4) = 0;
  if (-1 < *(int *)((long)param_1 + 0x24)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[3],*(int *)((long)param_1 + 0x24) << 3);
  }
  param_1[3] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0x80000000;
  return;
}

