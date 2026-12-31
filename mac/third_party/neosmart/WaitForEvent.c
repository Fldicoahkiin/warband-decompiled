// neosmart::WaitForEvent(neosmart::neosmart_event_t_*, unsigned long)  macOS 0x100a454b4

int FUN_100a454b4(char *param_1,long param_2)

{
  pthread_mutex_t *ppVar1;
  int iVar2;
  int iVar3;
  timeval local_50;
  timespec local_40;
  
  ppVar1 = (pthread_mutex_t *)(param_1 + 0x38);
  if (param_2 == 0) {
    iVar2 = _pthread_mutex_trylock(ppVar1);
    if (iVar2 == 0x10) {
      return 0x3c;
    }
  }
  else {
    iVar2 = _pthread_mutex_lock(ppVar1);
  }
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("WaitForEvent","/Users/admin/Develop/MBExp/Program/src/pevents.cpp",0xc4,
                  "tempResult == 0");
  }
  if (param_1[0x78] == '\0') {
    if (param_2 == 0) {
      iVar2 = 0x3c;
      goto LAB_100a455b9;
    }
    if (param_2 != -1) {
      _gettimeofday(&local_50,(void *)0x0);
      local_40.tv_nsec =
           (long)local_50.tv_usec * 1000 + param_2 * 1000000 + local_50.tv_sec * 1000000000;
      local_40.tv_sec = (ulong)local_40.tv_nsec / 1000000000;
      local_40.tv_nsec = (ulong)local_40.tv_nsec % 1000000000;
    }
    do {
      if (param_2 == -1) {
        iVar2 = _pthread_cond_wait((pthread_cond_t *)(param_1 + 8),ppVar1);
      }
      else {
        iVar2 = _pthread_cond_timedwait((pthread_cond_t *)(param_1 + 8),ppVar1,&local_40);
      }
      if (iVar2 != 0) goto LAB_100a455b9;
    } while (param_1[0x78] == '\0');
  }
  iVar2 = 0;
  if (*param_1 != '\0') {
    param_1[0x78] = '\0';
  }
LAB_100a455b9:
  iVar3 = _pthread_mutex_unlock(ppVar1);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("WaitForEvent","/Users/admin/Develop/MBExp/Program/src/pevents.cpp",0xc9,
                  "tempResult == 0");
  }
  return iVar2;
}

