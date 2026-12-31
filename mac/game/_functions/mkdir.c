// _mkdir  macOS 0x100af08fe

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _mkdir(char *param_1,mode_t param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af08fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__mkdir_100c11210)();
  return iVar1;
}

