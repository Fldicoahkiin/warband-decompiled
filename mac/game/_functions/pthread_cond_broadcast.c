// _pthread_cond_broadcast  macOS 0x100af092e

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_cond_broadcast(pthread_cond_t *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af092e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__pthread_cond_broadcast_100c11250)();
  return iVar1;
}

