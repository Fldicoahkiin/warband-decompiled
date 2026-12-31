// _strcasecmp  macOS 0x100af0a18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _strcasecmp(char *param_1,char *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0a18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__strcasecmp_100c11388)();
  return iVar1;
}

