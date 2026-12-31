// Item_kind::get_bone_no_to_attach() const  macOS 0x100a76e90

undefined4 FUN_100a76e90(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_1 + 0xcb0) & 0xf00;
  if (uVar1 == 0) {
    uVar1 = *(uint *)(param_1 + 0xcb0) & 0xff;
    uVar2 = 0xe;
    if (uVar1 != 8) {
      uVar3 = 0xffffffff;
      if (uVar1 - 2 < 3) {
        uVar3 = 0x13;
      }
      if (uVar1 - 9 < 2) {
        uVar3 = 0x13;
      }
      if ((uVar1 | 1) == 0x11) {
        uVar3 = 0x13;
      }
      uVar2 = 0xc;
      if (uVar1 != 7) {
        uVar2 = uVar3;
      }
    }
  }
  else if (uVar1 == 0x100) {
    uVar2 = 0xe;
  }
  else if (uVar1 == 0x300) {
    uVar2 = 0xc;
  }
  else if (uVar1 == 0x200) {
    uVar2 = 0x13;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

