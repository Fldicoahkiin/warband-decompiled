// registerPhysicsConstraintPatches_2013_1(hkVersionPatchManager&)  macOS 0x10062cac0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10062cac0(undefined8 param_1)

{
  int iVar1;
  
  if (DAT_101414a48 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_101414a48);
    if (iVar1 != 0) {
      _DAT_101414a20 = 0;
      _DAT_101414a28 = "hkpWheelFrictionConstraintAtomAxle";
      _DAT_101414a30 = 0xffffffff;
      _DAT_101414a34 = 0;
      _DAT_101414a38 = &DAT_100d7ced0;
      _DAT_101414a40 = 0xb;
      ___cxa_guard_release(&DAT_101414a48);
    }
  }
  FUN_100862d70(param_1,&DAT_101414a20);
  if (DAT_101414a78 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_101414a78);
    if (iVar1 != 0) {
      _DAT_101414a50 = 0;
      _DAT_101414a58 = "hkpWheelFrictionConstraintAtom";
      _DAT_101414a60 = 0xffffffff;
      _DAT_101414a64 = 0;
      _DAT_101414a68 = &DAT_100d7cf90;
      _DAT_101414a70 = 0xc;
      ___cxa_guard_release(&DAT_101414a78);
    }
  }
  FUN_100862d70(param_1,&DAT_101414a50);
  if (DAT_101414aa8 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_101414aa8);
    if (iVar1 != 0) {
      _DAT_101414a80 = 0;
      _DAT_101414a88 = "hkpWheelFrictionConstraintDataAtoms";
      _DAT_101414a90 = 0xffffffff;
      _DAT_101414a94 = 0;
      _DAT_101414a98 = &DAT_100d7d060;
      _DAT_101414aa0 = 5;
      ___cxa_guard_release(&DAT_101414aa8);
    }
  }
  FUN_100862d70(param_1,&DAT_101414a80);
  if (DAT_101414ad8 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_101414ad8);
    if (iVar1 != 0) {
      _DAT_101414ab0 = 0;
      _DAT_101414ab8 = "hkpWheelFrictionConstraintData";
      _DAT_101414ac0 = 0xffffffff;
      _DAT_101414ac4 = 0;
      _DAT_101414ac8 = &DAT_100d7d0c0;
      _DAT_101414ad0 = 6;
      ___cxa_guard_release(&DAT_101414ad8);
    }
  }
  FUN_100862d70(param_1,&DAT_101414ab0);
  if (DAT_101414b08 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_101414b08);
    if (iVar1 != 0) {
      _DAT_101414ae0 = 0;
      _DAT_101414ae8 = "hkpWheelFrictionConstraintDataRuntime";
      _DAT_101414af0 = 0xffffffff;
      _DAT_101414af4 = 0;
      _DAT_101414af8 = &DAT_100b37e30;
      _DAT_101414b00 = 0;
      ___cxa_guard_release(&DAT_101414b08);
    }
  }
  FUN_100862d70(param_1,&DAT_101414ae0);
  if (DAT_101414b38 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_101414b38);
    if (iVar1 != 0) {
      _DAT_101414b10 = "hkpVehicleFrictionDescription";
      pcRam0000000101414b18 = "hkpVehicleFrictionDescription";
      _DAT_101414b20 = 0;
      _DAT_101414b24 = 1;
      _DAT_101414b28 = &DAT_100d7d130;
      _DAT_101414b30 = 1;
      ___cxa_guard_release(&DAT_101414b38);
    }
  }
  FUN_100862d70(param_1,&DAT_101414b10);
  return;
}

