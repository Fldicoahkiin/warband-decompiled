// _close  macOS 0x100af0754

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _close(int param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__close_100c10fd8)();
  return iVar1;
}

