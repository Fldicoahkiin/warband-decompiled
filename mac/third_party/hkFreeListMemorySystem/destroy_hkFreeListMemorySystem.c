// hkFreeListMemorySystem::~hkFreeListMemorySystem()  macOS 0x100813e50

void FUN_100813e50(undefined8 *param_1)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  
  *param_1 = &PTR_thunk_FUN_100813e50_100dbdab0;
  iVar2 = _pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xf38));
  if (iVar2 != 0) {
    _perror("pthread_mutex_destroy(&m_mutex)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  lVar3 = 0x77f0;
  do {
    *(undefined ***)((long)param_1 + lVar3) = &PTR_FUN_100dbc1d0;
    FUN_1008071a0((long)param_1 + lVar3);
    FUN_1007f4cd0((long)param_1 + lVar3);
    lVar3 = lVar3 + -0x1d0;
  } while (lVar3 != 0x3f0);
  FUN_10080a900(param_1 + 0x27);
  FUN_1007f4cd0(param_1 + 0x17);
  param_1[5] = &PTR_FUN_100dbc5e0;
  iVar2 = _pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 6));
  if (iVar2 == 0) {
    FUN_1007f4cd0(param_1 + 5);
    FUN_1008165b0(param_1);
    return;
  }
  _perror("pthread_mutex_destroy(&m_mutex)");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

