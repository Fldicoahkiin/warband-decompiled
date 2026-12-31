// registerPhysicsPatches_2012_2(hkVersionPatchManager&)  macOS 0x100051d40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100051d40(undefined8 param_1)

{
  int iVar1;
  
  if (DAT_1012ca428 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012ca428);
    if (iVar1 != 0) {
      _DAT_1012ca400 = "hkpDeformableLinConstraintAtom";
      pcRam00000001012ca408 = "hkpDeformableLinConstraintAtom";
      _DAT_1012ca410 = 0;
      _DAT_1012ca414 = 1;
      _DAT_1012ca418 = &DAT_100c20810;
      _DAT_1012ca420 = 7;
      ___cxa_guard_release(&DAT_1012ca428);
    }
  }
  FUN_100862d70(param_1,&DAT_1012ca400);
  if (DAT_1012ca458 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012ca458);
    if (iVar1 != 0) {
      _DAT_1012ca430 = "hkpDeformableAngConstraintAtom";
      pcRam00000001012ca438 = "hkpDeformableAngConstraintAtom";
      _DAT_1012ca440 = 0;
      _DAT_1012ca444 = 1;
      _DAT_1012ca448 = &DAT_100c20890;
      _DAT_1012ca450 = 7;
      ___cxa_guard_release(&DAT_1012ca458);
    }
  }
  FUN_100862d70(param_1,&DAT_1012ca430);
  if (DAT_1012ca488 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012ca488);
    if (iVar1 != 0) {
      _DAT_1012ca460 = "hkpConvexVerticesShape";
      pcRam00000001012ca468 = "hkpConvexVerticesShape";
      _DAT_1012ca470 = 4;
      _DAT_1012ca474 = 5;
      _DAT_1012ca478 = &DAT_100c20910;
      _DAT_1012ca480 = 5;
      ___cxa_guard_release(&DAT_1012ca488);
    }
  }
  FUN_100862d70(param_1,&DAT_1012ca460);
  if (DAT_1012ca4b8 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012ca4b8);
    if (iVar1 != 0) {
      _DAT_1012ca490 = "hkpConvexVerticesShape";
      pcRam00000001012ca498 = "hkpConvexVerticesShape";
      _DAT_1012ca4a0 = 5;
      _DAT_1012ca4a4 = 6;
      _DAT_1012ca4a8 = &DAT_100c20970;
      _DAT_1012ca4b0 = 4;
      ___cxa_guard_release(&DAT_1012ca4b8);
    }
  }
  FUN_100862d70(param_1,&DAT_1012ca490);
  return;
}

