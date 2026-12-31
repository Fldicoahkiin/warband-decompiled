// thunk_FUN_10080ae60  macOS 0x10080af80

void thunk_FUN_10080ae60(undefined8 *param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined *puVar2;
  int iVar3;
  pthread_mutexattr_t pStack_38;
  long lStack_28;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  lStack_28 = *(long *)PTR____stack_chk_guard_100c10798;
  *param_1 = &PTR_FUN_100dbc5e0;
  iVar3 = _pthread_mutexattr_init(&pStack_38);
  if (iVar3 != 0) {
    _perror("pthread_mutexattr_init(&attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  _pthread_mutexattr_settype(&pStack_38,2);
  iVar3 = _pthread_mutex_init((pthread_mutex_t *)(param_1 + 1),&pStack_38);
  if (iVar3 != 0) {
    _perror("pthread_mutex_init(&m_mutex, &attr )");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar3 = _pthread_mutexattr_destroy(&pStack_38);
  if (iVar3 != 0) {
    _perror("pthread_mutexattr_destroy(&attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  param_1[10] = param_2;
  param_1[0x10] = 0xffffffffffffffff;
  param_1[0xf] = 0xffffffffffffffff;
  param_1[0xe] = 0xffffffffffffffff;
  param_1[0xd] = 0xffffffffffffffff;
  param_1[0xc] = 0xffffffffffffffff;
  param_1[0xb] = 0xffffffffffffffff;
  param_1[0x11] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  if (*(long *)puVar2 != lStack_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

