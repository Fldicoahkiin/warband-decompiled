// _lseek  macOS 0x100af08c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

off_t _lseek(int param_1,off_t param_2,int param_3)

{
  off_t oVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af08c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  oVar1 = (*(code *)PTR__lseek_100c111c8)();
  return oVar1;
}

