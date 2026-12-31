// hkBaseSystem::initThread(hkMemoryRouter*)  macOS 0x100803aa0

void thunk_FUN_1008039b0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined *puVar2;
  int iVar3;
  pthread_mutexattr_t pStack_30;
  long lStack_20;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  lStack_20 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100dbbba0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0xffffffff;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  param_1[6] = param_2;
  param_1[7] = param_3;
  *(undefined4 *)(param_1 + 8) = 0;
  iVar3 = _pthread_mutexattr_init(&pStack_30);
  if (iVar3 != 0) {
    _perror("pthread_mutexattr_init(&attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  _pthread_mutexattr_settype(&pStack_30,2);
  iVar3 = _pthread_mutex_init((pthread_mutex_t *)(param_1 + 9),&pStack_30);
  if (iVar3 != 0) {
    _perror("pthread_mutex_init(&m_mutex, &attr )");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar3 = _pthread_mutexattr_destroy(&pStack_30);
  if (iVar3 != 0) {
    _perror("pthread_mutexattr_destroy(&attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (*(long *)puVar2 != lStack_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

