// _feof  macOS 0x100af07a2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _feof(FILE *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af07a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__feof_100c11040)();
  return iVar1;
}

