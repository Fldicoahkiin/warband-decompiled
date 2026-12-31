// FUN_100809cd0  macOS 0x100809cd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

mach_timebase_info FUN_100809cd0(void)

{
  kern_return_t kVar1;
  mach_timebase_info in_RAX;
  mach_timebase_info local_8;
  
  local_8 = in_RAX;
  kVar1 = _mach_timebase_info(&local_8);
  _DAT_101459d10 = 1;
  if (kVar1 == 0) {
    _DAT_101459d10 = (((ulong)local_8 >> 0x20) * 1000000000) / (ulong)local_8.numer;
  }
  return local_8;
}

