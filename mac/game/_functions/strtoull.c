// _strtoull  macOS 0x100af0a78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulonglong _strtoull(char *param_1,char **param_2,int param_3)

{
  ulonglong uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0a78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)PTR__strtoull_100c11408)();
  return uVar1;
}

