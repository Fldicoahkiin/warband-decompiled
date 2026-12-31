// _vsnprintf  macOS 0x100af0a96

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _vsnprintf(char *param_1,size_t param_2,char *param_3,va_list param_4)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0a96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__vsnprintf_100c11430)();
  return iVar1;
}

