// FUN_1007a8ec0  macOS 0x1007a8ec0

void FUN_1007a8ec0(long param_1)

{
  code *pcVar1;
  undefined *puVar2;
  int iVar3;
  void *pvVar4;
  pthread_mutex_t *ppVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  pthread_mutexattr_t local_40;
  long local_30;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  ppVar5 = (pthread_mutex_t *)
           (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                     (*(long **)((long)pvVar4 + 0x58),0x48);
  iVar3 = _pthread_mutexattr_init(&local_40);
  if (iVar3 != 0) {
    _perror("pthread_mutexattr_init(&attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  _pthread_mutexattr_settype(&local_40,2);
  iVar3 = _pthread_mutex_init(ppVar5,&local_40);
  if (iVar3 != 0) {
    _perror("pthread_mutex_init(&m_mutex, &attr )");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar3 = _pthread_mutexattr_destroy(&local_40);
  if (iVar3 != 0) {
    _perror("pthread_mutexattr_destroy(&attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(pthread_mutex_t **)(param_1 + 0x38) = ppVar5;
  uVar8 = (ulong)*(int *)(param_1 + 0x28);
  if (0 < (long)uVar8) {
    lVar6 = uVar8 * 0x40;
    do {
      lVar6 = lVar6 + -0x40;
      FUN_1007a6ad0(*(long *)(param_1 + 0x20) + lVar6);
      uVar7 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar7;
    } while (0 < (int)uVar7);
  }
  if (*(long *)puVar2 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

