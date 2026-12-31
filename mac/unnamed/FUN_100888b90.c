// FUN_100888b90  macOS 0x100888b90

void FUN_100888b90(undefined8 *param_1)

{
  pthread_mutex_t *ppVar1;
  code *pcVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  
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
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar5 = 0x28;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar5 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x000100888c17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x18))
            (*(long **)((long)pvVar4 + 0x58),param_1,uVar5);
  return;
}

