// _pthread_mutexattr_destroy  macOS 0x100af099a

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_mutexattr_destroy(pthread_mutexattr_t *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af099a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__pthread_mutexattr_destroy_100c112e0)();
  return iVar1;
}

