// FUN_1007f2f20  macOS 0x1007f2f20

void FUN_1007f2f20(undefined8 *param_1)

{
  code *pcVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  
  *param_1 = PTR_vtable_100c104d8 + 0x10;
  iVar2 = _pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 4));
  if (iVar2 != 0) {
    _perror("pthread_mutex_destroy(&m_mutex)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  FUN_100811cb0(param_1 + 2);
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = 0x68;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar4 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007f2f7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
            (*(long **)((long)pvVar3 + 0x58),param_1,uVar4);
  return;
}

