// _unlink  macOS 0x100af0a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _unlink(char *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__unlink_100c11428)();
  return iVar1;
}

