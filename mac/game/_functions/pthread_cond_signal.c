// _pthread_cond_signal  macOS 0x100af0940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_cond_signal(pthread_cond_t *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0940. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__pthread_cond_signal_100c11268)();
  return iVar1;
}

