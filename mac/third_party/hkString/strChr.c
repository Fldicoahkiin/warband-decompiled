// hkString::strChr(char const*, int)  macOS 0x10080c3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strchr(char *param_1,int param_2)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0a24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strchr_100c11398)();
  return pcVar1;
}

