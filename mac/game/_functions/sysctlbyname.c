// _sysctlbyname  macOS 0x100af0a7e

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _sysctlbyname(char *param_1,void *param_2,size_t *param_3,void *param_4,size_t param_5)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0a7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__sysctlbyname_100c11410)();
  return iVar1;
}

