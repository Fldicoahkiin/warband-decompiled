// _strncat  macOS 0x100af0a42

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strncat(char *param_1,char *param_2,size_t param_3)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0a42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strncat_100c113c0)();
  return pcVar1;
}

