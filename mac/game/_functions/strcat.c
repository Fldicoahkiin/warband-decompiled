// _strcat  macOS 0x100af0a1e

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strcat(char *param_1,char *param_2)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0a1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strcat_100c11390)();
  return pcVar1;
}

