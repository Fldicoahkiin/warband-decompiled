// thunk_FUN_1007f1360  macOS 0x1007f16c0

void thunk_FUN_1007f1360(undefined8 *param_1,undefined8 param_2,undefined8 param_3,
                        undefined8 param_4)

{
  code *pcVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  pthread_mutexattr_t pStack_48;
  long lStack_38;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  lStack_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *param_1 = &PTR_thunk_FUN_1007f1930_100dbaa40;
  param_1[1] = &PTR_FUN_100dbab08;
  iVar3 = _pthread_mutexattr_init(&pStack_48);
  if (iVar3 != 0) {
    _perror("pthread_mutexattr_init(&attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  _pthread_mutexattr_settype(&pStack_48,2);
  iVar3 = _pthread_mutex_init((pthread_mutex_t *)(param_1 + 2),&pStack_48);
  if (iVar3 != 0) {
    _perror("pthread_mutex_init(&m_mutex, &attr )");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar3 = _pthread_mutexattr_destroy(&pStack_48);
  if (iVar3 != 0) {
    _perror("pthread_mutexattr_destroy(&attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  param_1[0xd] = param_2;
  param_1[0xe] = param_3;
  param_1[0xf] = &PTR_FUN_100dbb370;
  FUN_10080d1d0(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x70) = 0;
  lVar4 = 0x398;
  do {
    FUN_10080d1d0((long)param_1 + lVar4);
    lVar4 = lVar4 + 0x70;
  } while (lVar4 != 0x1588);
  FUN_1007f14a0(param_1,param_4);
  if (*(long *)puVar2 != lStack_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

