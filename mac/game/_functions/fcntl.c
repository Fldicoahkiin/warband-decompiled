// _fcntl  macOS 0x100af079c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fcntl(int param_1,int param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af079c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fcntl_100c11038)();
  return iVar1;
}

