// _pthread_key_delete  macOS 0x100af0976

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_key_delete(pthread_key_t param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0976. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__pthread_key_delete_100c112b0)();
  return iVar1;
}

