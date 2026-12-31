// FUN_100888b20  macOS 0x100888b20

void FUN_100888b20(undefined8 *param_1)

{
  pthread_mutex_t *ppVar1;
  code *pcVar2;
  int iVar3;
  void *pvVar4;
  
  *param_1 = &PTR_FUN_100dca490;
  ppVar1 = (pthread_mutex_t *)param_1[4];
  if (ppVar1 != (pthread_mutex_t *)0x0) {
    iVar3 = _pthread_mutex_destroy(ppVar1);
    if (iVar3 != 0) {
      _perror("pthread_mutex_destroy(&m_mutex)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x18))
              (*(long **)((long)pvVar4 + 0x58),ppVar1,0x48);
    param_1[4] = 0;
  }
  return;
}

