// _fgetc  macOS 0x100af07ae

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fgetc(FILE *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af07ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fgetc_100c11050)();
  return iVar1;
}

