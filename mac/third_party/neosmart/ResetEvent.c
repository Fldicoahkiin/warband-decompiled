// neosmart::ResetEvent(neosmart::neosmart_event_t_*)  macOS 0x100a45614

void FUN_100a45614(long param_1)

{
  int iVar1;
  
  iVar1 = _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x38));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ResetEvent","/Users/admin/Develop/MBExp/Program/src/pevents.cpp",0x1fa,
                  "result == 0");
  }
  *(undefined1 *)(param_1 + 0x78) = 0;
  iVar1 = _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x38));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ResetEvent","/Users/admin/Develop/MBExp/Program/src/pevents.cpp",0x1ff,
                  "result == 0");
  }
  return;
}

