// _ioctl  macOS 0x100af08bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _ioctl(int param_1,ulong param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af08bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__ioctl_100c111b8)();
  return iVar1;
}

