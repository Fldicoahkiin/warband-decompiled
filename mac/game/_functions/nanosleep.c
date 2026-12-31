// _nanosleep  macOS 0x100af0904

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _nanosleep(timespec *param_1,timespec *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af0904. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__nanosleep_100c11218)();
  return iVar1;
}

