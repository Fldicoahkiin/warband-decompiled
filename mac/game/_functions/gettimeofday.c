// _gettimeofday  macOS 0x100af081a

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _gettimeofday(timeval *param_1,void *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af081a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__gettimeofday_100c110e0)();
  return iVar1;
}

