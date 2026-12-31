// hkpAabbPhantom::isOverlappingCollidableAdded(hkpCollidable const*)  Windows 0x6c2c40

void __fastcall FUN_006c2c40(uint param_1)

{
  uint local_4;
  
  if (*(char *)(param_1 + 0xcc) != '\0') {
    local_4 = param_1 & 0xffffff00;
    if (1 < *(int *)(param_1 + 0xc4)) {
      FUN_006b12e0(*(undefined4 *)(param_1 + 0xc0),0,*(int *)(param_1 + 0xc4) + -1,local_4);
    }
    *(undefined1 *)(param_1 + 0xcc) = 0;
  }
  return;
}

