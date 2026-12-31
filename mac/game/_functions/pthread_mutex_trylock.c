// _pthread_mutex_trylock  macOS 0x100af098e

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_mutex_trylock(pthread_mutex_t *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af098e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__pthread_mutex_trylock_100c112d0)();
  return iVar1;
}

