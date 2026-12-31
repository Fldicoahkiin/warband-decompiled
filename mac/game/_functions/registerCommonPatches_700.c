// registerCommonPatches_700(hkVersionPatchManager&)  macOS 0x10052bee0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10052bee0(undefined8 param_1)

{
  int iVar1;
  
  if (DAT_1013e1758 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1013e1758);
    if (iVar1 != 0) {
      _DAT_1013e1730 = "hkxNode";
      pcRam00000001013e1738 = "hkxNode";
      _DAT_1013e1740 = 0;
      _DAT_1013e1744 = 1;
      _DAT_1013e1748 = &DAT_100b2d9f0;
      _DAT_1013e1750 = 0;
      ___cxa_guard_release(&DAT_1013e1758);
    }
  }
  FUN_100862d70(param_1,&DAT_1013e1730);
  if (DAT_1013e1788 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1013e1788);
    if (iVar1 != 0) {
      _DAT_1013e1760 = "hkxSkinBinding";
      pcRam00000001013e1768 = "hkxSkinBinding";
      _DAT_1013e1770 = 1;
      _DAT_1013e1774 = 2;
      _DAT_1013e1778 = &DAT_100d435c0;
      _DAT_1013e1780 = 4;
      ___cxa_guard_release(&DAT_1013e1788);
    }
  }
  FUN_100862d70(param_1,&DAT_1013e1760);
  return;
}

