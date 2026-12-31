// hkFreeListMemorySystem::hkFreeListMemorySystem(hkMemoryAllocator*, hkMemoryAllocator*, hkMemoryAllocator::ExtendedInterface*, hkFreeListMemorySystem::SetupFlags)  macOS 0x100813cf0

void FUN_100813cf0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  code *pcVar1;
  undefined *puVar2;
  int iVar3;
  pthread_mutex_t *ppVar4;
  pthread_mutexattr_t local_48;
  long local_38;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *param_1 = &PTR_thunk_FUN_100813e50_100dbdab0;
  param_1[1] = param_2;
  FUN_100816580(param_1 + 2,0,0x8000);
  param_1[3] = param_3;
  param_1[4] = param_4;
  thunk_FUN_10080ae60(param_1 + 5,param_2);
  FUN_100805ff0(param_1 + 0x17);
  thunk_FUN_10080a800(param_1 + 0x27);
  ppVar4 = (pthread_mutex_t *)(param_1 + 0xb8);
  do {
    thunk_FUN_100806e90(ppVar4);
    ppVar4[7].__sig = 0;
    ppVar4[7].__opaque[0] = '\0';
    ppVar4 = (pthread_mutex_t *)(ppVar4[7].__opaque + 8);
  } while (ppVar4 != (pthread_mutex_t *)(param_1 + 0xf38));
  iVar3 = _pthread_mutexattr_init(&local_48);
  if (iVar3 != 0) {
    _perror("pthread_mutexattr_init(&attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  _pthread_mutexattr_settype(&local_48,2);
  iVar3 = _pthread_mutex_init((pthread_mutex_t *)(param_1 + 0xf38),&local_48);
  if (iVar3 != 0) {
    _perror("pthread_mutex_init(&m_mutex, &attr )");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar3 = _pthread_mutexattr_destroy(&local_48);
  if (iVar3 != 0) {
    _perror("pthread_mutexattr_destroy(&attr)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(undefined4 *)(param_1 + 0xf41) = param_5;
  if (*(long *)puVar2 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

