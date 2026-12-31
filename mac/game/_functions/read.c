// _read  macOS 0x100af09be

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t _read(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af09be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__read_100c11310)();
  return sVar1;
}

