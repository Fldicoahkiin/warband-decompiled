// registerCollidePatches_2012_2(hkVersionPatchManager&)  macOS 0x100694e20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100694e20(undefined8 param_1)

{
  int iVar1;
  
  if (DAT_10142c458 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_10142c458);
    if (iVar1 != 0) {
      _DAT_10142c430 = "hkaiStaticTree";
      _DAT_10142c438 = "hkcdStaticAabbTree";
      _DAT_10142c440 = 0;
      _DAT_10142c444 = 1;
      _DAT_10142c448 = &DAT_100b3ced0;
      _DAT_10142c450 = 0;
      ___cxa_guard_release(&DAT_10142c458);
    }
  }
  FUN_100862d70(param_1,&DAT_10142c430);
  if (DAT_10142c488 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_10142c488);
    if (iVar1 != 0) {
      _DAT_10142c460 = "hkaiDynamicTree";
      _DAT_10142c468 = "hkcdDynamicAabbTree";
      _DAT_10142c470 = 0;
      _DAT_10142c474 = 1;
      _DAT_10142c478 = &DAT_100b3cee0;
      _DAT_10142c480 = 0;
      ___cxa_guard_release(&DAT_10142c488);
    }
  }
  FUN_100862d70(param_1,&DAT_10142c460);
  return;
}

