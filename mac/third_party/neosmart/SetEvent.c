// neosmart::SetEvent(neosmart::neosmart_event_t_*)  macOS 0x100a453b4

void FUN_100a453b4(char *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x38));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetEvent","/Users/admin/Develop/MBExp/Program/src/pevents.cpp",0x170,
                  "result == 0");
  }
  param_1[0x78] = '\x01';
  cVar1 = *param_1;
  iVar2 = _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x38));
  if (cVar1 == '\0') {
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("SetEvent","/Users/admin/Develop/MBExp/Program/src/pevents.cpp",0x1ee,
                    "result == 0");
    }
    iVar2 = _pthread_cond_broadcast((pthread_cond_t *)(param_1 + 8));
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("SetEvent","/Users/admin/Develop/MBExp/Program/src/pevents.cpp",0x1f1,
                    "result == 0");
    }
  }
  else {
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("SetEvent","/Users/admin/Develop/MBExp/Program/src/pevents.cpp",0x1b3,
                    "result == 0");
    }
    iVar2 = _pthread_cond_signal((pthread_cond_t *)(param_1 + 8));
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("SetEvent","/Users/admin/Develop/MBExp/Program/src/pevents.cpp",0x1b6,
                    "result == 0");
    }
  }
  return;
}

