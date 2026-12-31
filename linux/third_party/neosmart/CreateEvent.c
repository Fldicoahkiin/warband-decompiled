// neosmart::CreateEvent(bool, bool)  Linux 0xeba690

/* neosmart::CreateEvent(bool, bool) */

neosmart_event_t_ * neosmart::CreateEvent(bool param_1,bool param_2)

{
  int iVar1;
  neosmart_event_t_ *pnVar2;
  
  pnVar2 = ::operator_new(0x68);
  iVar1 = pthread_cond_init((pthread_cond_t *)(pnVar2 + 8),(pthread_condattr_t *)0x0);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("result == 0","/home/taleworlds/Develop/MBExp/Program/src/pevents.cpp",0x6b,
                  "neosmart::neosmart_event_t_* neosmart::CreateEvent(bool, bool)");
  }
  iVar1 = pthread_mutex_init((pthread_mutex_t *)(pnVar2 + 0x38),(pthread_mutexattr_t *)0x0);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("result == 0","/home/taleworlds/Develop/MBExp/Program/src/pevents.cpp",0x6e,
                  "neosmart::neosmart_event_t_* neosmart::CreateEvent(bool, bool)");
  }
  pnVar2[0x60] = (neosmart_event_t_)0x0;
  *pnVar2 = (neosmart_event_t_)!param_1;
  if (param_2) {
    iVar1 = SetEvent(pnVar2);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("result == 0","/home/taleworlds/Develop/MBExp/Program/src/pevents.cpp",0x76,
                    "neosmart::neosmart_event_t_* neosmart::CreateEvent(bool, bool)");
    }
  }
  return pnVar2;
}

