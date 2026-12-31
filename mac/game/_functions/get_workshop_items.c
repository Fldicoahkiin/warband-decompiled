// get_workshop_items()  macOS 0x1008efe2e

void FUN_1008efe2e(void)

{
  int iVar1;
  
  if (DAT_10145c8f8 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_10145c8f8);
    if (iVar1 != 0) {
      DAT_10145c900 = 0;
      DAT_10145c908 = 0;
      DAT_10145c910 = 0;
      ___cxa_atexit(FUN_1008efe8a,&DAT_10145c900,0x100000000);
      ___cxa_guard_release(&DAT_10145c8f8);
      return;
    }
  }
  return;
}

