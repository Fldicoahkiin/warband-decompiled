// _atexit  macOS 0x100af072a

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _atexit(void *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af072a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__atexit_100c10fa0)();
  return iVar1;
}

