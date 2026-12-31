// hkSolverAllocator::~hkSolverAllocator()  macOS 0x10080a900

void FUN_10080a900(undefined8 *param_1)

{
  code *pcVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_100dbc540;
  iVar2 = _pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x88));
  if (iVar2 == 0) {
    FUN_1007f4cd0(param_1);
    return;
  }
  _perror("pthread_mutex_destroy(&m_mutex)");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

