// _pthread_join  macOS 0x100af096a

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_join(pthread_t param_1,void **param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af096a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__pthread_join_100c112a0)();
  return iVar1;
}

