// _strerror  macOS 0x100af0a36

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strerror(int param_1)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0a36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strerror_100c113b0)();
  return pcVar1;
}

