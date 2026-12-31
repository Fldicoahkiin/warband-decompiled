// _pthread_key_create  macOS 0x100af0970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_key_create(pthread_key_t *param_1,void *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0970. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__pthread_key_create_100c112a8)();
  return iVar1;
}

