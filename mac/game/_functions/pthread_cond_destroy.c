// _pthread_cond_destroy  macOS 0x100af0934

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_cond_destroy(pthread_cond_t *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0934. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__pthread_cond_destroy_100c11258)();
  return iVar1;
}

