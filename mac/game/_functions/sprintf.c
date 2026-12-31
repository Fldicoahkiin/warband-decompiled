// _sprintf  macOS 0x100af0a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _sprintf(char *param_1,char *param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0a00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__sprintf_100c11368)();
  return iVar1;
}

