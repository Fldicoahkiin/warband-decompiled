// neosmart::UnlockedWaitForEvent(neosmart::neosmart_event_t_*, unsigned long)  Linux 0xeba3b0

/* neosmart::UnlockedWaitForEvent(neosmart::neosmart_event_t_*, unsigned long) */

int neosmart::UnlockedWaitForEvent(neosmart_event_t_ *param_1,ulong param_2)

{
  int iVar1;
  long in_FS_OFFSET;
  timespec local_58;
  timeval local_48;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1[0x60] == (neosmart_event_t_)0x0) {
    iVar1 = 0x6e;
    if (param_2 == 0) goto LAB_00eba3e0;
    if (param_2 != 0xffffffffffffffff) {
      gettimeofday(&local_48,(__timezone_ptr_t)0x0);
      local_58.tv_nsec = local_48.tv_sec * 1000000000 + local_48.tv_usec * 1000 + param_2 * 1000000;
      local_58.tv_sec = (ulong)local_58.tv_nsec / 1000000000;
      local_58.tv_nsec = (ulong)local_58.tv_nsec % 1000000000;
    }
    do {
      if (param_2 == 0xffffffffffffffff) {
        iVar1 = pthread_cond_wait((pthread_cond_t *)(param_1 + 8),
                                  (pthread_mutex_t *)(param_1 + 0x38));
      }
      else {
        iVar1 = pthread_cond_timedwait
                          ((pthread_cond_t *)(param_1 + 8),(pthread_mutex_t *)(param_1 + 0x38),
                           &local_58);
      }
      if (iVar1 != 0) goto LAB_00eba3e0;
    } while (param_1[0x60] == (neosmart_event_t_)0x0);
  }
  else {
    iVar1 = 0;
  }
  if (*param_1 != (neosmart_event_t_)0x0) {
    param_1[0x60] = (neosmart_event_t_)0x0;
  }
LAB_00eba3e0:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar1;
}

