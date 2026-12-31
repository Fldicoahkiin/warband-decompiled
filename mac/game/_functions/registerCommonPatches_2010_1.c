// registerCommonPatches_2010_1(hkVersionPatchManager&)  macOS 0x100113b20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100113b20(undefined8 param_1)

{
  int iVar1;
  
  if (DAT_1012f5bd8 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012f5bd8);
    if (iVar1 != 0) {
      _DAT_1012f5bb0 = "rotation";
      _DAT_1012f5bb8 = 4;
      _DAT_1012f5bc0 = 0;
      _DAT_1012f5bc8 = 0;
      _DAT_1012f5bd0 = PTR_DAT_100c107a8 + 0x200;
      ___cxa_guard_release(&DAT_1012f5bd8);
    }
  }
  if (DAT_1012f5c08 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012f5c08);
    if (iVar1 != 0) {
      _DAT_1012f5be0 = "hkMotionState";
      pcRam00000001012f5be8 = "hkMotionState";
      _DAT_1012f5bf0 = 0;
      _DAT_1012f5bf4 = 1;
      _DAT_1012f5bf8 = &DAT_100c4ea10;
      _DAT_1012f5c00 = 2;
      ___cxa_guard_release(&DAT_1012f5c08);
    }
  }
  FUN_100862d70(param_1,&DAT_1012f5be0);
  if (DAT_1012f5c38 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012f5c38);
    if (iVar1 != 0) {
      _DAT_1012f5c10 = "hkHalf8";
      pcRam00000001012f5c18 = "hkHalf8";
      _DAT_1012f5c20 = 0;
      _DAT_1012f5c24 = 1;
      _DAT_1012f5c28 = &DAT_100c4ea40;
      _DAT_1012f5c30 = 1;
      ___cxa_guard_release(&DAT_1012f5c38);
    }
  }
  FUN_100862d70(param_1,&DAT_1012f5c10);
  if (DAT_1012f5c68 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012f5c68);
    if (iVar1 != 0) {
      _DAT_1012f5c40 = 0;
      _DAT_1012f5c48 = "hkAabbHalf";
      _DAT_1012f5c50 = 0xffffffff;
      _DAT_1012f5c54 = 0;
      _DAT_1012f5c58 = &DAT_100c4ea60;
      _DAT_1012f5c60 = 2;
      ___cxa_guard_release(&DAT_1012f5c68);
    }
  }
  FUN_100862d70(param_1,&DAT_1012f5c40);
  if (DAT_1012f5c98 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012f5c98);
    if (iVar1 != 0) {
      _DAT_1012f5c70 = "hkxVertexDescriptionElementDecl";
      pcRam00000001012f5c78 = "hkxVertexDescriptionElementDecl";
      _DAT_1012f5c80 = 1;
      _DAT_1012f5c84 = 2;
      _DAT_1012f5c88 = &DAT_100c4ea90;
      _DAT_1012f5c90 = 2;
      ___cxa_guard_release(&DAT_1012f5c98);
    }
  }
  FUN_100862d70(param_1,&DAT_1012f5c70);
  if (DAT_1012f5cc8 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012f5cc8);
    if (iVar1 != 0) {
      _DAT_1012f5ca0 = 0;
      _DAT_1012f5ca8 = "hkPackedVector3";
      _DAT_1012f5cb0 = 0xffffffff;
      _DAT_1012f5cb4 = 0;
      _DAT_1012f5cb8 = &DAT_100c4eac0;
      _DAT_1012f5cc0 = 1;
      ___cxa_guard_release(&DAT_1012f5cc8);
    }
  }
  FUN_100862d70(param_1,&DAT_1012f5ca0);
  if (DAT_1012f5cf8 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012f5cf8);
    if (iVar1 != 0) {
      _DAT_1012f5cd0 = 0;
      _DAT_1012f5cd8 = "hkQTransform";
      _DAT_1012f5ce0 = 0xffffffff;
      _DAT_1012f5ce4 = 0;
      _DAT_1012f5ce8 = &DAT_100c4eae0;
      _DAT_1012f5cf0 = 2;
      ___cxa_guard_release(&DAT_1012f5cf8);
    }
  }
  FUN_100862d70(param_1,&DAT_1012f5cd0);
  if (DAT_1012f5d28 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012f5d28);
    if (iVar1 != 0) {
      _DAT_1012f5d00 = 0;
      _DAT_1012f5d08 = "hkPostFinishAttribute";
      _DAT_1012f5d10 = 0xffffffff;
      _DAT_1012f5d14 = 0;
      _DAT_1012f5d18 = &DAT_100afc0c0;
      _DAT_1012f5d20 = 0;
      ___cxa_guard_release(&DAT_1012f5d28);
    }
  }
  FUN_100862d70(param_1,&DAT_1012f5d00);
  return;
}

