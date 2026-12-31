// registerCommonPatches_2012_1(hkVersionPatchManager&)  macOS 0x1002f1fa0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1002f1fa0(undefined8 param_1)

{
  int iVar1;
  
  if (DAT_10135ec48 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_10135ec48);
    if (iVar1 != 0) {
      _DAT_10135ec20 = "hkxLight";
      pcRam000000010135ec28 = "hkxLight";
      _DAT_10135ec30 = 2;
      _DAT_10135ec34 = 3;
      _DAT_10135ec38 = &DAT_100cbffd0;
      _DAT_10135ec40 = 2;
      ___cxa_guard_release(&DAT_10135ec48);
    }
  }
  FUN_100862d70(param_1,&DAT_10135ec20);
  if (DAT_10135ec78 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_10135ec78);
    if (iVar1 != 0) {
      _DAT_10135ec50 = 0;
      _DAT_10135ec58 = "hkUFloat8";
      _DAT_10135ec60 = 0xffffffff;
      _DAT_10135ec64 = 0;
      _DAT_10135ec68 = &DAT_100cc0000;
      _DAT_10135ec70 = 1;
      ___cxa_guard_release(&DAT_10135ec78);
    }
  }
  FUN_100862d70(param_1,&DAT_10135ec50);
  if (DAT_10135eca8 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_10135eca8);
    if (iVar1 != 0) {
      _DAT_10135ec80 = "hkContactPointMaterial";
      pcRam000000010135ec88 = "hkContactPointMaterial";
      _DAT_10135ec90 = 0;
      _DAT_10135ec94 = 1;
      _DAT_10135ec98 = &DAT_100cc0020;
      _DAT_10135eca0 = 8;
      ___cxa_guard_release(&DAT_10135eca8);
    }
  }
  FUN_100862d70(param_1,&DAT_10135ec80);
  if (DAT_10135ecd8 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_10135ecd8);
    if (iVar1 != 0) {
      _DAT_10135ecb0 = "hkMotionState";
      pcRam000000010135ecb8 = "hkMotionState";
      _DAT_10135ecc0 = 1;
      _DAT_10135ecc4 = 2;
      _DAT_10135ecc8 = &DAT_100cc00b0;
      _DAT_10135ecd0 = 8;
      ___cxa_guard_release(&DAT_10135ecd8);
    }
  }
  FUN_100862d70(param_1,&DAT_10135ecb0);
  if (DAT_10135ed08 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_10135ed08);
    if (iVar1 != 0) {
      _DAT_10135ece0 = "hkxVertexDescriptionElementDecl";
      pcRam000000010135ece8 = "hkxVertexDescriptionElementDecl";
      _DAT_10135ecf0 = 2;
      _DAT_10135ecf4 = 3;
      _DAT_10135ecf8 = &DAT_100cc0140;
      _DAT_10135ed00 = 1;
      ___cxa_guard_release(&DAT_10135ed08);
    }
  }
  FUN_100862d70(param_1,&DAT_10135ece0);
  if (DAT_10135ed38 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_10135ed38);
    if (iVar1 != 0) {
      _DAT_10135ed10 = "hkxMeshSection";
      pcRam000000010135ed18 = "hkxMeshSection";
      _DAT_10135ed20 = 3;
      _DAT_10135ed24 = 4;
      _DAT_10135ed28 = &DAT_100cc0160;
      _DAT_10135ed30 = 1;
      ___cxa_guard_release(&DAT_10135ed38);
    }
  }
  FUN_100862d70(param_1,&DAT_10135ed10);
  return;
}

