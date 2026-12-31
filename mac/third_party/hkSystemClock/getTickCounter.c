// hkSystemClock::getTickCounter()  macOS 0x100809cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint64_t _mach_absolute_time(void)

{
  uint64_t uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af08ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)PTR__mach_absolute_time_100c111d0)();
  return uVar1;
}

