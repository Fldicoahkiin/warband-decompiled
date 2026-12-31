// FUN_1007f2c50  macOS 0x1007f2c50

undefined8 * FUN_1007f2c50(void)

{
  code *pcVar1;
  undefined *puVar2;
  int iVar3;
  void *pvVar4;
  undefined8 *puVar5;
  time_t tVar6;
  clock_t cVar7;
  uint64_t uVar8;
  pthread_mutexattr_t local_40;
  long local_30;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  puVar5 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                     (*(long **)((long)pvVar4 + 0x58),0x68);
  *(undefined4 *)(puVar5 + 1) = 0xffff0001;
  *puVar5 = PTR_vtable_100c104d8 + 0x10;
  FUN_100811ca0(puVar5 + 2);
  iVar3 = _pthread_mutexattr_init(&local_40);
  if (iVar3 != 0) {
    _perror("pthread_mutexattr_init(&attr)");
    pcVar1 = (code *)swi(3);
    puVar5 = (undefined8 *)(*pcVar1)();
    return puVar5;
  }
  _pthread_mutexattr_settype(&local_40,2);
  iVar3 = _pthread_mutex_init((pthread_mutex_t *)(puVar5 + 4),&local_40);
  if (iVar3 != 0) {
    _perror("pthread_mutex_init(&m_mutex, &attr )");
    pcVar1 = (code *)swi(3);
    puVar5 = (undefined8 *)(*pcVar1)();
    return puVar5;
  }
  iVar3 = _pthread_mutexattr_destroy(&local_40);
  if (iVar3 != 0) {
    _perror("pthread_mutexattr_destroy(&attr)");
    pcVar1 = (code *)swi(3);
    puVar5 = (undefined8 *)(*pcVar1)();
    return puVar5;
  }
  tVar6 = _time((time_t *)0x0);
  cVar7 = _clock();
  uVar8 = _mach_absolute_time();
  FUN_100811cf0(puVar5 + 2,(uint)uVar8 ^ (uint)cVar7 ^ (uint)tVar6);
  if (*(long *)puVar2 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return puVar5;
}

