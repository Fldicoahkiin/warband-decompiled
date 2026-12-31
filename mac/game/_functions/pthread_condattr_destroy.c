// _pthread_condattr_destroy  macOS 0x100af0952

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_condattr_destroy(pthread_condattr_t *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0952. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__pthread_condattr_destroy_100c11280)();
  return iVar1;
}

