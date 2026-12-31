// _rename  macOS 0x100af09dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _rename(char *param_1,char *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af09dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__rename_100c11338)();
  return iVar1;
}

