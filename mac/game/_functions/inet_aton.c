// _inet_aton  macOS 0x100af08b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _inet_aton(char *param_1,in_addr *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af08b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__inet_aton_100c111a8)();
  return iVar1;
}

