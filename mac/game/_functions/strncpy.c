// _strncpy  macOS 0x100af0a4e

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strncpy(char *param_1,char *param_2,size_t param_3)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0a4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strncpy_100c113d0)();
  return pcVar1;
}

