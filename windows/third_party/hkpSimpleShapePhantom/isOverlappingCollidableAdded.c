// hkpSimpleShapePhantom::isOverlappingCollidableAdded(hkpCollidable const*)  Windows 0x6b1040

void __fastcall FUN_006b1040(uint param_1)

{
  uint local_4;
  
  if (*(char *)(param_1 + 0x15c) != '\0') {
    local_4 = param_1 & 0xffffff00;
    if (1 < *(int *)(param_1 + 0x154)) {
      FUN_006b12e0(*(undefined4 *)(param_1 + 0x150),0,*(int *)(param_1 + 0x154) + -1,local_4);
    }
    *(undefined1 *)(param_1 + 0x15c) = 0;
  }
  return;
}

