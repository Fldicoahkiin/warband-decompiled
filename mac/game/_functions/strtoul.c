// _strtoul  macOS 0x100af0a72

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong _strtoul(char *param_1,char **param_2,int param_3)

{
  ulong uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0a72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)PTR__strtoul_100c11400)();
  return uVar1;
}

