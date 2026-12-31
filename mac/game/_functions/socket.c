// _socket  macOS 0x100af09fa

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _socket(int param_1,int param_2,int param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af09fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__socket_100c11360)();
  return iVar1;
}

