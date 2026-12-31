// FUN_1007f8fd0  macOS 0x1007f8fd0

undefined8 FUN_1007f8fd0(undefined8 *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 in_RAX;
  undefined8 uVar3;
  
  *param_1 = PTR_vtable_100c103c0 + 0x10;
  iVar2 = _pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 4));
  if (iVar2 == 0) {
    return in_RAX;
  }
  _perror("pthread_mutex_destroy(&m_mutex)");
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return uVar3;
}

