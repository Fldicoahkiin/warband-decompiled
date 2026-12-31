// _remove  macOS 0x100af09d6

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _remove(char *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af09d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__remove_100c11330)();
  return iVar1;
}

