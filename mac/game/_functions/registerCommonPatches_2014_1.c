// registerCommonPatches_2014_1(hkVersionPatchManager&)  macOS 0x10058faa0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10058faa0(undefined8 param_1)

{
  int iVar1;
  
  if (DAT_1013f7808 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1013f7808);
    if (iVar1 != 0) {
      _DAT_1013f77e0 = "hkAabbD";
      _DAT_1013f77e8 = 0;
      _DAT_1013f77f0 = 0;
      _DAT_1013f77f4 = 0xffffffff;
      _DAT_1013f77f8 = &DAT_100d570c0;
      _DAT_1013f7800 = 2;
      ___cxa_guard_release(&DAT_1013f7808);
    }
  }
  FUN_100862d70(param_1,&DAT_1013f77e0);
  if (DAT_1013f7838 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1013f7838);
    if (iVar1 != 0) {
      _DAT_1013f7810 = 0;
      _DAT_1013f7818 = "hkAttributeHideCriteria";
      _DAT_1013f7820 = 0xffffffff;
      _DAT_1013f7824 = 0;
      _DAT_1013f7828 = &DAT_100b324b0;
      _DAT_1013f7830 = 0;
      ___cxa_guard_release(&DAT_1013f7838);
    }
  }
  FUN_100862d70(param_1,&DAT_1013f7810);
  if (DAT_1013f7868 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1013f7868);
    if (iVar1 != 0) {
      _DAT_1013f7840 = "hkDocumentationAttribute";
      pcRam00000001013f7848 = "hkDocumentationAttribute";
      _DAT_1013f7850 = 0;
      _DAT_1013f7854 = 1;
      _DAT_1013f7858 = &DAT_100d570f0;
      _DAT_1013f7860 = 1;
      ___cxa_guard_release(&DAT_1013f7868);
    }
  }
  FUN_100862d70(param_1,&DAT_1013f7840);
  if (DAT_1013f7898 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1013f7898);
    if (iVar1 != 0) {
      _DAT_1013f7870 = 0;
      _DAT_1013f7878 = "hkUuidObject";
      _DAT_1013f7880 = 0xffffffff;
      _DAT_1013f7884 = 0;
      _DAT_1013f7888 = &DAT_100d57110;
      _DAT_1013f7890 = 5;
      ___cxa_guard_release(&DAT_1013f7898);
    }
  }
  FUN_100862d70(param_1,&DAT_1013f7870);
  if (DAT_1013f78c8 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1013f78c8);
    if (iVar1 != 0) {
      _DAT_1013f78a0 = "hkxNode";
      pcRam00000001013f78a8 = "hkxNode";
      _DAT_1013f78b0 = 4;
      _DAT_1013f78b4 = 5;
      _DAT_1013f78b8 = &DAT_100d57170;
      _DAT_1013f78c0 = 3;
      ___cxa_guard_release(&DAT_1013f78c8);
    }
  }
  FUN_100862d70(param_1,&DAT_1013f78a0);
  return;
}

