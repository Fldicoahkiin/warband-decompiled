// hkJobQueue::addJob(hkJob&, hkJobQueue::JobPriority)  macOS 0x1007f3f90

void FUN_1007f3f90(pthread_mutex_t *param_1,long param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined1 local_128 [256];
  long local_28;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080c4b0(local_128,param_2,*(undefined2 *)(param_2 + 4));
  _pthread_mutex_lock(param_1);
  FUN_1007f3e10(param_1,*(undefined8 *)param_1[1].__opaque,local_128,param_3);
  _pthread_mutex_unlock(param_1);
  if (*(long *)puVar1 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

