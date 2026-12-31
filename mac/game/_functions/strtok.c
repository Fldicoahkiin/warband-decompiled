// _strtok  macOS 0x100af0a6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strtok(char *param_1,char *param_2)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0a6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strtok_100c113f8)();
  return pcVar1;
}

