// _inet_ntoa  macOS 0x100af08b6

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _inet_ntoa(in_addr param_1)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af08b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__inet_ntoa_100c111b0)();
  return pcVar1;
}

