// _clock  macOS 0x100af074e

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

clock_t _clock(void)

{
  clock_t cVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af074e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  cVar1 = (*(code *)PTR__clock_100c10fd0)();
  return cVar1;
}

