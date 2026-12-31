// _pthread_getspecific  macOS 0x100af0964

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _pthread_getspecific(pthread_key_t param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0964. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__pthread_getspecific_100c11298)();
  return pvVar1;
}

