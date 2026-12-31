// FUN_1007f2ee0  macOS 0x1007f2ee0

void FUN_1007f2ee0(undefined8 *param_1)

{
  code *pcVar1;
  int iVar2;
  
  *param_1 = PTR_vtable_100c104d8 + 0x10;
  iVar2 = _pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 4));
  if (iVar2 == 0) {
    FUN_100811cb0(param_1 + 2);
    return;
  }
  _perror("pthread_mutex_destroy(&m_mutex)");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

