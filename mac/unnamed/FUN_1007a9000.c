// FUN_1007a9000  macOS 0x1007a9000

void FUN_1007a9000(undefined8 *param_1)

{
  pthread_mutex_t *ppVar1;
  undefined8 *puVar2;
  code *pcVar3;
  int iVar4;
  void *pvVar5;
  
  *param_1 = &PTR_thunk_FUN_1007a9000_100db4ab0;
  ppVar1 = (pthread_mutex_t *)param_1[7];
  if (ppVar1 != (pthread_mutex_t *)0x0) {
    iVar4 = _pthread_mutex_destroy(ppVar1);
    if (iVar4 != 0) {
      _perror("pthread_mutex_destroy(&m_mutex)");
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x18))
              (*(long **)((long)pvVar5 + 0x58),ppVar1,0x48);
  }
  puVar2 = (undefined8 *)param_1[6];
  if (puVar2 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar2 + 1) = 0;
    if (-1 < *(int *)((long)puVar2 + 0xc)) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,*puVar2,*(int *)((long)puVar2 + 0xc) << 4);
    }
    *puVar2 = 0;
    *(undefined4 *)((long)puVar2 + 0xc) = 0x80000000;
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x18))
              (*(long **)((long)pvVar5 + 0x58),puVar2,0x30);
    param_1[6] = 0;
  }
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < *(int *)((long)param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[4],*(int *)((long)param_1 + 0x2c) << 6);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  return;
}

