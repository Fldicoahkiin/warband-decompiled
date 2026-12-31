// _pthread_mutexattr_settype  macOS 0x100af09ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_mutexattr_settype(pthread_mutexattr_t *param_1,int param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af09ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__pthread_mutexattr_settype_100c112f8)();
  return iVar1;
}

