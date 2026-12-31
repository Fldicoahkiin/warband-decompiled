// _pthread_mutexattr_setprotocol  macOS 0x100af09a6

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_mutexattr_setprotocol(pthread_mutexattr_t *param_1,int param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af09a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__pthread_mutexattr_setprotocol_100c112f0)();
  return iVar1;
}

