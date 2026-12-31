// _fseeko  macOS 0x100af07f6

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fseeko(FILE *param_1,off_t param_2,int param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af07f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fseeko_100c110b0)();
  return iVar1;
}

