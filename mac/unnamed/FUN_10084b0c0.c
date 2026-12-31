// FUN_10084b0c0  macOS 0x10084b0c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10084b0c0(void)

{
  char cVar1;
  int iVar2;
  
  if ((DAT_10145b490 == '\0') && (iVar2 = ___cxa_guard_acquire(&DAT_10145b490), iVar2 != 0)) {
    DAT_10145b488 = 0xffff0001;
    _DAT_10145b480 = &PTR_FUN_100dc80e0;
    ___cxa_guard_release(&DAT_10145b490);
  }
  if (0xffff < DAT_10145b488) {
    do {
      cVar1 = _OSAtomicCompareAndSwap32
                        (DAT_10145b488,DAT_10145b488 + 1 & 0xffff | DAT_10145b488 & 0xffff0000,
                         &DAT_10145b488);
    } while (cVar1 == '\0');
  }
  return &DAT_10145b480;
}

