// registerCollidePatches_2012_1(hkVersionPatchManager&)  macOS 0x100248890

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100248890(undefined8 param_1)

{
  int iVar1;
  
  if (DAT_10133c0c8 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_10133c0c8);
    if (iVar1 != 0) {
      _DAT_10133c0a0 = "hkcdStaticMeshTreeBaseSection";
      pcRam000000010133c0a8 = "hkcdStaticMeshTreeBaseSection";
      _DAT_10133c0b0 = 2;
      _DAT_10133c0b4 = 3;
      _DAT_10133c0b8 = &DAT_100c99880;
      _DAT_10133c0c0 = 3;
      ___cxa_guard_release(&DAT_10133c0c8);
    }
  }
  FUN_100862d70(param_1,&DAT_10133c0a0);
  if (DAT_10133c0f8 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_10133c0f8);
    if (iVar1 != 0) {
      _DAT_10133c0d0 = 0;
      _DAT_10133c0d8 = "hkcdStaticPvs";
      _DAT_10133c0e0 = 0xffffffff;
      _DAT_10133c0e4 = 0;
      _DAT_10133c0e8 = &DAT_100c998c0;
      _DAT_10133c0f0 = 10;
      ___cxa_guard_release(&DAT_10133c0f8);
    }
  }
  FUN_100862d70(param_1,&DAT_10133c0d0);
  if (DAT_10133c128 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_10133c128);
    if (iVar1 != 0) {
      _DAT_10133c100 = 0;
      _DAT_10133c108 = "hkcdStaticPvsBlockHeader";
      _DAT_10133c110 = 0xffffffff;
      _DAT_10133c114 = 0;
      _DAT_10133c118 = &DAT_100c99970;
      _DAT_10133c120 = 2;
      ___cxa_guard_release(&DAT_10133c128);
    }
  }
  FUN_100862d70(param_1,&DAT_10133c100);
  return;
}

