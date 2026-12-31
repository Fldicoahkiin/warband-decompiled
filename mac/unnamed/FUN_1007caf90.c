// FUN_1007caf90  macOS 0x1007caf90

void FUN_1007caf90(undefined8 *param_1)

{
  code *pcVar1;
  int iVar2;
  
  *param_1 = &PTR_thunk_FUN_1007caf90_100db81e0;
  iVar2 = _pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x40));
  if (iVar2 != 0) {
    _perror("pthread_mutex_destroy(&m_mutex)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar2 = _pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x30));
  if (iVar2 != 0) {
    _perror("pthread_mutex_destroy(&m_mutex)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar2 = _pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x22));
  if (iVar2 != 0) {
    _perror("pthread_mutex_destroy(&m_mutex)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(undefined4 *)(param_1 + 0x21) = 0;
  if (-1 < *(int *)((long)param_1 + 0x10c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x20],*(int *)((long)param_1 + 0x10c) << 4);
  }
  param_1[0x20] = 0;
  *(undefined4 *)((long)param_1 + 0x10c) = 0x80000000;
  iVar2 = _pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x17));
  if (iVar2 != 0) {
    _perror("pthread_mutex_destroy(&m_mutex)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(undefined4 *)(param_1 + 0x16) = 0;
  if (-1 < *(int *)((long)param_1 + 0xb4)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x15],*(int *)((long)param_1 + 0xb4) << 4);
  }
  param_1[0x15] = 0;
  *(undefined4 *)((long)param_1 + 0xb4) = 0x80000000;
  FUN_1007d9c00(param_1);
  return;
}

