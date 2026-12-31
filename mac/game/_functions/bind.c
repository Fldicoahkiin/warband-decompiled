// _bind  macOS 0x100af073c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _bind(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af073c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__bind_100c10fb8)();
  return iVar1;
}

