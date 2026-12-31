// _strrchr  macOS 0x100af0a54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strrchr(char *param_1,int param_2)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0a54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strrchr_100c113d8)();
  return pcVar1;
}

