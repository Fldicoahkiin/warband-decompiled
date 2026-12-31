// registerPhysicsPatches_2013_2(hkVersionPatchManager&)  macOS 0x10018e5e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10018e5e0(undefined8 param_1)

{
  int iVar1;
  
  if (DAT_101312848 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_101312848);
    if (iVar1 != 0) {
      _DAT_101312820 = "hkpVehicleLinearCastWheelCollide";
      pcRam0000000101312828 = "hkpVehicleLinearCastWheelCollide";
      _DAT_101312830 = 0;
      _DAT_101312834 = 1;
      _DAT_101312838 = &DAT_100c6ba90;
      _DAT_101312840 = 4;
      ___cxa_guard_release(&DAT_101312848);
    }
  }
  FUN_100862d70(param_1,&DAT_101312820);
  if (DAT_101312878 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_101312878);
    if (iVar1 != 0) {
      _DAT_101312850 = "hkpBreakableConstraintData";
      pcRam0000000101312858 = "hkpBreakableConstraintData";
      _DAT_101312860 = 0;
      _DAT_101312864 = 1;
      _DAT_101312868 = &DAT_100c6bae0;
      _DAT_101312870 = 5;
      ___cxa_guard_release(&DAT_101312878);
    }
  }
  FUN_100862d70(param_1,&DAT_101312850);
  if (DAT_1013128a8 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1013128a8);
    if (iVar1 != 0) {
      _DAT_101312880 = "hkpMalleableConstraintData";
      pcRam0000000101312888 = "hkpMalleableConstraintData";
      _DAT_101312890 = 0;
      _DAT_101312894 = 1;
      _DAT_101312898 = &DAT_100c6bb40;
      _DAT_1013128a0 = 5;
      ___cxa_guard_release(&DAT_1013128a8);
    }
  }
  FUN_100862d70(param_1,&DAT_101312880);
  return;
}

