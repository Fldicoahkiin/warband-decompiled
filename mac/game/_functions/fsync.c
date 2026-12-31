// _fsync  macOS 0x100af07fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fsync(int param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af07fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fsync_100c110b8)();
  return iVar1;
}

