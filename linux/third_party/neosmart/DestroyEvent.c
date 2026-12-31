// neosmart::DestroyEvent(neosmart::neosmart_event_t_*)  Linux 0xeba550

/* neosmart::DestroyEvent(neosmart::neosmart_event_t_*) */

undefined8 neosmart::DestroyEvent(neosmart_event_t_ *param_1)

{
  int iVar1;
  
  iVar1 = pthread_cond_destroy((pthread_cond_t *)(param_1 + 8));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("result == 0","/home/taleworlds/Develop/MBExp/Program/src/pevents.cpp",0x163,
                  "int neosmart::DestroyEvent(neosmart::neosmart_event_t)");
  }
  iVar1 = pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x38));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("result == 0","/home/taleworlds/Develop/MBExp/Program/src/pevents.cpp",0x166,
                  "int neosmart::DestroyEvent(neosmart::neosmart_event_t)");
  }
  ::operator_delete(param_1);
  return 0;
}

