// _pthread_cond_timedwait  macOS 0x100af0946

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_cond_timedwait(pthread_cond_t *param_1,pthread_mutex_t *param_2,timespec *param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0946. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__pthread_cond_timedwait_100c11270)();
  return iVar1;
}

