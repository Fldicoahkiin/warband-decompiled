// neosmart::ResetEvent(neosmart::neosmart_event_t_*)  Linux 0xeba740

/* neosmart::ResetEvent(neosmart::neosmart_event_t_*) */

undefined8 neosmart::ResetEvent(neosmart_event_t_ *param_1)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x38));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("result == 0","/home/taleworlds/Develop/MBExp/Program/src/pevents.cpp",0x1fa,
                  "int neosmart::ResetEvent(neosmart::neosmart_event_t)");
  }
  param_1[0x60] = (neosmart_event_t_)0x0;
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x38));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("result == 0","/home/taleworlds/Develop/MBExp/Program/src/pevents.cpp",0x1ff,
                  "int neosmart::ResetEvent(neosmart::neosmart_event_t)");
  }
  return 0;
}

