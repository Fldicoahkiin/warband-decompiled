// _pthread_condattr_init  macOS 0x100af0958

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_condattr_init(pthread_condattr_t *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__pthread_condattr_init_100c11288)();
  return iVar1;
}

