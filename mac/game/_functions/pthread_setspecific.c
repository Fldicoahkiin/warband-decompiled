// _pthread_setspecific  macOS 0x100af09b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_setspecific(pthread_key_t param_1,void *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af09b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__pthread_setspecific_100c11308)();
  return iVar1;
}

