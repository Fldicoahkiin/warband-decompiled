// hkpVehicleCastBatchingManager::getStandardFilterSize(hkpWorld const*)  macOS 0x100816150

void thunk_FUN_100815fb0(int *param_1,int param_2,int param_3,int param_4)

{
  code *pcVar1;
  undefined *puVar2;
  int iVar3;
  pthread_condattr_t pStack_50;
  pthread_mutexattr_t pStack_40;
  long lStack_30;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  lStack_30 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((0 < param_3) && (param_2 <= param_3)) {
    iVar3 = _pthread_mutexattr_init(&pStack_40);
    if (iVar3 != 0) {
      _perror("pthread_mutexattr_init(&mutex_attr)");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    iVar3 = _pthread_mutexattr_setprotocol(&pStack_40,1);
    if (iVar3 != 0) {
      _perror("pthread_mutexattr_setprotocol(&mutex_attr, PTHREAD_PRIO_INHERIT)");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    iVar3 = _pthread_mutexattr_settype(&pStack_40,2);
    if (iVar3 != 0) {
      _perror("pthread_mutexattr_settype(&mutex_attr, PTHREAD_MUTEX_RECURSIVE)");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    iVar3 = _pthread_mutex_init((pthread_mutex_t *)(param_1 + 4),&pStack_40);
    if (iVar3 != 0) {
      _perror("pthread_mutex_init(&m_semaphore.mutex, &mutex_attr)");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    iVar3 = _pthread_condattr_init(&pStack_50);
    if (iVar3 != 0) {
      _perror("pthread_condattr_init(&cond_attr)");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    iVar3 = _pthread_cond_init((pthread_cond_t *)(param_1 + 0x14),&pStack_50);
    if (iVar3 != 0) {
      _perror("pthread_cond_init(&m_semaphore.cond, &cond_attr)");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    iVar3 = _pthread_condattr_destroy(&pStack_50);
    if (iVar3 != 0) {
      _perror("pthread_condattr_destroy(&cond_attr)");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    iVar3 = _pthread_mutexattr_destroy(&pStack_40);
    if (iVar3 != 0) {
      _perror("pthread_mutexattr_destroy(&mutex_attr)");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    *param_1 = param_2;
    param_1[1] = param_3;
    param_1[2] = param_4;
  }
  if (*(long *)puVar2 != lStack_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

