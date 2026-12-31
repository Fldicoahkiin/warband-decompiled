// hkpMultiThreadedSimulation::hkpMultiThreadedSimulation(hkpWorld*)  macOS 0x1007cabf0

void FUN_1007cabf0(undefined8 *param_1,long param_2)

{
  pthread_mutex_t *ppVar1;
  undefined8 *puVar2;
  code *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  pthread_mutexattr_t local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_1007d9b40();
  *param_1 = &PTR_thunk_FUN_1007caf90_100db81e0;
  param_1[0xe] = &PTR_FUN_100db82b0;
  param_1[0xf] = 0;
  param_1[0x10] = &PTR_FUN_100db8300;
  param_1[0x11] = 0;
  param_1[0x12] = &PTR_FUN_100db8350;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0x8000000000000000;
  iVar4 = _pthread_mutexattr_init(&local_48);
  if (iVar4 != 0) {
    _perror("pthread_mutexattr_init(&attr)");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  _pthread_mutexattr_settype(&local_48,2);
  iVar4 = _pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x17),&local_48);
  if (iVar4 != 0) {
    _perror("pthread_mutex_init(&m_mutex, &attr )");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  iVar4 = _pthread_mutexattr_destroy(&local_48);
  if (iVar4 != 0) {
    _perror("pthread_mutexattr_destroy(&attr)");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  param_1[0x20] = 0;
  param_1[0x21] = 0x8000000000000000;
  iVar4 = _pthread_mutexattr_init(&local_48);
  if (iVar4 != 0) {
    _perror("pthread_mutexattr_init(&attr)");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  _pthread_mutexattr_settype(&local_48,2);
  iVar4 = _pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x22),&local_48);
  if (iVar4 != 0) {
    _perror("pthread_mutex_init(&m_mutex, &attr )");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  iVar4 = _pthread_mutexattr_destroy(&local_48);
  if (iVar4 != 0) {
    _perror("pthread_mutexattr_destroy(&attr)");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  FUN_1007bad10(param_1 + 0x2b);
  iVar4 = _pthread_mutexattr_init(&local_48);
  if (iVar4 != 0) {
    _perror("pthread_mutexattr_init(&attr)");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  _pthread_mutexattr_settype(&local_48,2);
  iVar4 = _pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x30),&local_48);
  if (iVar4 != 0) {
    _perror("pthread_mutex_init(&m_mutex, &attr )");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  iVar4 = _pthread_mutexattr_destroy(&local_48);
  if (iVar4 != 0) {
    _perror("pthread_mutexattr_destroy(&attr)");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  ppVar1 = (pthread_mutex_t *)(param_1 + 0x40);
  iVar4 = _pthread_mutexattr_init(&local_48);
  if (iVar4 != 0) {
    _perror("pthread_mutexattr_init(&attr)");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  _pthread_mutexattr_settype(&local_48,2);
  iVar4 = _pthread_mutex_init(ppVar1,&local_48);
  if (iVar4 != 0) {
    _perror("pthread_mutex_init(&m_mutex, &attr )");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  puVar5 = param_1 + 0x10;
  puVar2 = param_1 + 0x12;
  iVar4 = _pthread_mutexattr_destroy(&local_48);
  if (iVar4 != 0) {
    _perror("pthread_mutexattr_destroy(&attr)");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  FUN_1008889d0(*(undefined8 *)(param_1[2] + 0x88),10000);
  param_1[0xf] = param_1;
  param_1[0x11] = ppVar1;
  *(undefined8 **)(*(long *)(param_2 + 0x90) + 0x48) = param_1 + 0xe;
  *(undefined8 **)(*(long *)(param_2 + 0x90) + 0x88) = puVar5;
  *(undefined8 **)(*(long *)(param_2 + 0x90) + 0x50) = puVar5;
  *(undefined8 **)(*(long *)(param_2 + 0x90) + 0x90) = puVar5;
  param_1[0x13] = ppVar1;
  *(undefined8 **)(*(long *)(param_2 + 0x90) + 0x58) = puVar2;
  *(undefined8 **)(*(long *)(param_2 + 0x90) + 200) = puVar2;
  *(undefined8 **)(*(long *)(param_2 + 0x90) + 0x98) = puVar2;
  *(undefined8 **)(*(long *)(param_2 + 0x90) + 0xd0) = puVar2;
  *(undefined8 **)(*(long *)(param_2 + 0x90) + 0xd8) = puVar2;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

