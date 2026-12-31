// _fscanf  macOS 0x100af07ea

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fscanf(FILE *param_1,char *param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af07ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fscanf_100c110a0)();
  return iVar1;
}

