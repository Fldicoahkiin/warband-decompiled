// _pthread_mutexattr_init  macOS 0x100af09a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_mutexattr_init(pthread_mutexattr_t *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af09a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__pthread_mutexattr_init_100c112e8)();
  return iVar1;
}

