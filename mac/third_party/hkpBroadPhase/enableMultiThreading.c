// hkpBroadPhase::enableMultiThreading(int)  macOS 0x1008889d0

void FUN_1008889d0(long param_1)

{
  code *pcVar1;
  undefined *puVar2;
  int iVar3;
  void *pvVar4;
  pthread_mutex_t *ppVar5;
  pthread_mutexattr_t local_38;
  long local_28;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(long *)(param_1 + 0x20) == 0) {
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    ppVar5 = (pthread_mutex_t *)
             (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                       (*(long **)((long)pvVar4 + 0x58),0x48);
    iVar3 = _pthread_mutexattr_init(&local_38);
    if (iVar3 != 0) {
      _perror("pthread_mutexattr_init(&attr)");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    _pthread_mutexattr_settype(&local_38,2);
    iVar3 = _pthread_mutex_init(ppVar5,&local_38);
    if (iVar3 != 0) {
      _perror("pthread_mutex_init(&m_mutex, &attr )");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    iVar3 = _pthread_mutexattr_destroy(&local_38);
    if (iVar3 != 0) {
      _perror("pthread_mutexattr_destroy(&attr)");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    *(pthread_mutex_t **)(param_1 + 0x20) = ppVar5;
    FUN_100812f30(param_1 + 0x14);
  }
  if (*(long *)puVar2 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

