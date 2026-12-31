// hkColor::getRandomColor()  Linux 0x11226f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkColor::getRandomColor() */

void hkColor::getRandomColor(void)

{
  int iVar1;
  
  if (DAT_044eb800 != '\0') {
    getRandomColor((hkPseudoRandomGenerator *)&DAT_044eb808);
    return;
  }
  iVar1 = __cxa_guard_acquire(&DAT_044eb800);
  if (iVar1 != 0) {
    _DAT_044eb808 = 0;
    _DAT_044eb80c = 0;
    __cxa_guard_release(&DAT_044eb800);
  }
  getRandomColor((hkPseudoRandomGenerator *)&DAT_044eb808);
  return;
}

