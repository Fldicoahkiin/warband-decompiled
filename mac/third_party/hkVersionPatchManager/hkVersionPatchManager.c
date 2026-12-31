// hkVersionPatchManager::hkVersionPatchManager()  macOS 0x10085ffc0

void FUN_10085ffc0(undefined8 *param_1)

{
  code *pcVar1;
  undefined *puVar2;
  int iVar3;
  void *pvVar4;
  undefined8 *puVar5;
  pthread_mutexattr_t local_38;
  long local_28;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_thunk_FUN_100860230_100dc89c0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0x80000000;
  param_1[5] = 0;
  param_1[6] = 0xffffffff00000000;
  iVar3 = _pthread_mutexattr_init(&local_38);
  if (iVar3 != 0) {
    _perror("pthread_mutexattr_init(&attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  _pthread_mutexattr_settype(&local_38,2);
  iVar3 = _pthread_mutex_init((pthread_mutex_t *)(param_1 + 7),&local_38);
  if (iVar3 != 0) {
    _perror("pthread_mutex_init(&m_mutex, &attr )");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar3 = _pthread_mutexattr_destroy(&local_38);
  if (iVar3 != 0) {
    _perror("pthread_mutexattr_destroy(&attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  puVar5 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                     (*(long **)((long)pvVar4 + 0x58),0x40);
  puVar5[7] = 0;
  puVar5[6] = 0;
  puVar5[5] = 0;
  puVar5[4] = 0;
  puVar5[3] = 0;
  puVar5[2] = 0;
  puVar5[1] = 0;
  *puVar5 = 0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(puVar5);
  puVar5[3] = 0;
  puVar5[4] = 0x8000000000000000;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(puVar5 + 5);
  param_1[2] = puVar5;
  if (*(long *)puVar2 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

