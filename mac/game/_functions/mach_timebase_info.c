// _mach_timebase_info  macOS 0x100af08d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t _mach_timebase_info(mach_timebase_info_t info)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af08d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__mach_timebase_info_100c111d8)();
  return kVar1;
}

