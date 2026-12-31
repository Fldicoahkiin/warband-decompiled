// neosmart::WaitForEvent(neosmart::neosmart_event_t_*, unsigned long)  Linux 0xeba4c0

/* neosmart::WaitForEvent(neosmart::neosmart_event_t_*, unsigned long) */

undefined4 neosmart::WaitForEvent(neosmart_event_t_ *param_1,ulong param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined4 uVar2;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x38);
  if (param_2 == 0) {
    iVar1 = pthread_mutex_trylock(__mutex);
    if (iVar1 == 0x10) {
      return 0x6e;
    }
  }
  else {
    iVar1 = pthread_mutex_lock(__mutex);
  }
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tempResult == 0","/home/taleworlds/Develop/MBExp/Program/src/pevents.cpp",0xc4,
                  "int neosmart::WaitForEvent(neosmart::neosmart_event_t, uint64_t)");
  }
  uVar2 = UnlockedWaitForEvent(param_1,param_2);
  iVar1 = pthread_mutex_unlock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tempResult == 0","/home/taleworlds/Develop/MBExp/Program/src/pevents.cpp",0xc9,
                  "int neosmart::WaitForEvent(neosmart::neosmart_event_t, uint64_t)");
  }
  return uVar2;
}

