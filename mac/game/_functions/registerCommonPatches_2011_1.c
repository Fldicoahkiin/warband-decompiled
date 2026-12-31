// registerCommonPatches_2011_1(hkVersionPatchManager&)  macOS 0x1005dbe70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1005dbe70(undefined8 param_1)

{
  int iVar1;
  
  if (DAT_101403908 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_101403908);
    if (iVar1 != 0) {
      _DAT_1014038e0 = "hkHalf8";
      _DAT_1014038e8 = 0;
      _DAT_1014038f0 = 2;
      _DAT_1014038f4 = 0xffffffff;
      _DAT_1014038f8 = &DAT_100d6bd30;
      _DAT_101403900 = 1;
      ___cxa_guard_release(&DAT_101403908);
    }
  }
  FUN_100862d70(param_1,&DAT_1014038e0);
  if (DAT_101403938 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_101403938);
    if (iVar1 != 0) {
      _DAT_101403910 = 0;
      _DAT_101403918 = "hkRefCountedPropertiesEntry";
      _DAT_101403920 = 0xffffffff;
      _DAT_101403924 = 0;
      _DAT_101403928 = &DAT_100d6bd50;
      _DAT_101403930 = 5;
      ___cxa_guard_release(&DAT_101403938);
    }
  }
  FUN_100862d70(param_1,&DAT_101403910);
  if (DAT_101403968 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_101403968);
    if (iVar1 != 0) {
      _DAT_101403940 = 0;
      _DAT_101403948 = "hkRefCountedProperties";
      _DAT_101403950 = 0xffffffff;
      _DAT_101403954 = 0;
      _DAT_101403958 = &DAT_100d6bdb0;
      _DAT_101403960 = 5;
      ___cxa_guard_release(&DAT_101403968);
    }
  }
  FUN_100862d70(param_1,&DAT_101403940);
  if (DAT_101403998 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_101403998);
    if (iVar1 != 0) {
      _DAT_101403970 = 0;
      _DAT_101403978 = "hkFloat16";
      _DAT_101403980 = 0xffffffff;
      _DAT_101403984 = 0;
      _DAT_101403988 = &DAT_100d6be10;
      _DAT_101403990 = 1;
      ___cxa_guard_release(&DAT_101403998);
    }
  }
  FUN_100862d70(param_1,&DAT_101403970);
  if (DAT_1014039c8 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1014039c8);
    if (iVar1 != 0) {
      _DAT_1014039a0 = 0;
      _DAT_1014039a8 = "hkFloat16Transform";
      _DAT_1014039b0 = 0xffffffff;
      _DAT_1014039b4 = 0;
      _DAT_1014039b8 = &DAT_100d6be30;
      _DAT_1014039c0 = 2;
      ___cxa_guard_release(&DAT_1014039c8);
    }
  }
  FUN_100862d70(param_1,&DAT_1014039a0);
  return;
}

