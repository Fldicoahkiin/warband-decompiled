// _strsep  macOS 0x100af0a5a

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strsep(char **param_1,char *param_2)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0a5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strsep_100c113e0)();
  return pcVar1;
}

