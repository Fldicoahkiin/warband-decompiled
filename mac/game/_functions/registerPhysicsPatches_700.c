// registerPhysicsPatches_700(hkVersionPatchManager&)  macOS 0x1001541e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001541e0(undefined8 param_1)

{
  int iVar1;
  
  if (DAT_101304a28 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_101304a28);
    if (iVar1 != 0) {
      _DAT_101304a00 = "hkpWorldCinfo";
      pcRam0000000101304a08 = "hkpWorldCinfo";
      _DAT_101304a10 = 6;
      _DAT_101304a14 = 7;
      _DAT_101304a18 = &DAT_100c5f360;
      _DAT_101304a20 = 1;
      ___cxa_guard_release(&DAT_101304a28);
    }
  }
  FUN_100862d70(param_1,&DAT_101304a00);
  if (DAT_101304a58 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_101304a58);
    if (iVar1 != 0) {
      _DAT_101304a30 = "hkpWorldCinfo";
      pcRam0000000101304a38 = "hkpWorldCinfo";
      _DAT_101304a40 = 7;
      _DAT_101304a44 = 8;
      _DAT_101304a48 = &DAT_100c5f380;
      _DAT_101304a50 = 1;
      ___cxa_guard_release(&DAT_101304a58);
    }
  }
  FUN_100862d70(param_1,&DAT_101304a30);
  return;
}

