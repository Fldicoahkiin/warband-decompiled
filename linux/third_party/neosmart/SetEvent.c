// neosmart::SetEvent(neosmart::neosmart_event_t_*)  Linux 0xeba5b0

/* neosmart::SetEvent(neosmart::neosmart_event_t_*) */

undefined8 neosmart::SetEvent(neosmart_event_t_ *param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x38);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("result == 0","/home/taleworlds/Develop/MBExp/Program/src/pevents.cpp",0x170,
                  "int neosmart::SetEvent(neosmart::neosmart_event_t)");
  }
  param_1[0x60] = (neosmart_event_t_)0x1;
  if (*param_1 == (neosmart_event_t_)0x0) {
    iVar1 = pthread_mutex_unlock(__mutex);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("result == 0","/home/taleworlds/Develop/MBExp/Program/src/pevents.cpp",0x1ee,
                    "int neosmart::SetEvent(neosmart::neosmart_event_t)");
    }
    iVar1 = pthread_cond_broadcast((pthread_cond_t *)(param_1 + 8));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("result == 0","/home/taleworlds/Develop/MBExp/Program/src/pevents.cpp",0x1f1,
                    "int neosmart::SetEvent(neosmart::neosmart_event_t)");
    }
  }
  else {
    iVar1 = pthread_mutex_unlock(__mutex);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("result == 0","/home/taleworlds/Develop/MBExp/Program/src/pevents.cpp",0x1b3,
                    "int neosmart::SetEvent(neosmart::neosmart_event_t)");
    }
    iVar1 = pthread_cond_signal((pthread_cond_t *)(param_1 + 8));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("result == 0","/home/taleworlds/Develop/MBExp/Program/src/pevents.cpp",0x1b6,
                    "int neosmart::SetEvent(neosmart::neosmart_event_t)");
    }
  }
  return 0;
}

