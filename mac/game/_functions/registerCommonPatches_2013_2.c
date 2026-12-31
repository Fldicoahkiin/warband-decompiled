// registerCommonPatches_2013_2(hkVersionPatchManager&)  macOS 0x100211ba0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100211ba0(undefined8 param_1)

{
  int iVar1;
  
  if (DAT_10132f278 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_10132f278);
    if (iVar1 != 0) {
      _DAT_10132f250 = "hkPackfileHeader";
      pcRam000000010132f258 = "hkPackfileHeader";
      _DAT_10132f260 = 1;
      _DAT_10132f264 = 2;
      _DAT_10132f268 = &DAT_100c8d970;
      _DAT_10132f270 = 3;
      ___cxa_guard_release(&DAT_10132f278);
    }
  }
  FUN_100862d70(param_1,&DAT_10132f250);
  if (DAT_10132f2a8 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_10132f2a8);
    if (iVar1 != 0) {
      _DAT_10132f280 = "hkAabbHalf";
      pcRam000000010132f288 = "hkAabbHalf";
      _DAT_10132f290 = 0;
      _DAT_10132f294 = 1;
      _DAT_10132f298 = &DAT_100c8d9b0;
      _DAT_10132f2a0 = 5;
      ___cxa_guard_release(&DAT_10132f2a8);
    }
  }
  FUN_100862d70(param_1,&DAT_10132f280);
  if (DAT_10132f2d8 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_10132f2d8);
    if (iVar1 != 0) {
      _DAT_10132f2b0 = 0;
      _DAT_10132f2b8 = "hkUuid";
      _DAT_10132f2c0 = 0xffffffff;
      _DAT_10132f2c4 = 0;
      _DAT_10132f2c8 = &DAT_100c8da10;
      _DAT_10132f2d0 = 1;
      ___cxa_guard_release(&DAT_10132f2d8);
    }
  }
  FUN_100862d70(param_1,&DAT_10132f2b0);
  if (DAT_10132f308 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_10132f308);
    if (iVar1 != 0) {
      _DAT_10132f2e0 = "hkUuid";
      pcRam000000010132f2e8 = "hkUuid";
      _DAT_10132f2f0 = 0;
      _DAT_10132f2f4 = 1;
      _DAT_10132f2f8 = &DAT_100b079a0;
      _DAT_10132f300 = 0;
      ___cxa_guard_release(&DAT_10132f308);
    }
  }
  FUN_100862d70(param_1,&DAT_10132f2e0);
  if (DAT_10132f338 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_10132f338);
    if (iVar1 != 0) {
      _DAT_10132f310 = "hkUiAttribute";
      pcRam000000010132f318 = "hkUiAttribute";
      _DAT_10132f320 = 2;
      _DAT_10132f324 = 3;
      _DAT_10132f328 = &DAT_100c8da30;
      _DAT_10132f330 = 1;
      ___cxa_guard_release(&DAT_10132f338);
    }
  }
  FUN_100862d70(param_1,&DAT_10132f310);
  if (DAT_10132f368 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_10132f368);
    if (iVar1 != 0) {
      _DAT_10132f340 = 0;
      _DAT_10132f348 = "hkAabbD";
      _DAT_10132f350 = 0xffffffff;
      _DAT_10132f354 = 0;
      _DAT_10132f358 = &DAT_100c8da50;
      _DAT_10132f360 = 2;
      ___cxa_guard_release(&DAT_10132f368);
    }
  }
  FUN_100862d70(param_1,&DAT_10132f340);
  return;
}

