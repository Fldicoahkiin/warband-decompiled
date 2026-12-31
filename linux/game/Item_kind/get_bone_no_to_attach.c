// Item_kind::get_bone_no_to_attach() const  Linux 0x10d5d90

/* Item_kind::get_bone_no_to_attach() const */

int __thiscall Item_kind::get_bone_no_to_attach(Item_kind *this)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(ulong *)(this + 0xcb0);
  uVar3 = (uint)uVar1 & 0xf00;
  if ((uVar1 & 0xf00) == 0) {
    uVar3 = (uint)uVar1 & 0xff;
    if (uVar3 < 0x12) {
      iVar2 = (-(uint)(((byte)(0x3061cL >> ((byte)uVar1 & 0x3f)) & 1) == 1) & 0x14) - 1;
      if (uVar3 == 8) {
        return 0xe;
      }
    }
    else {
      iVar2 = -1;
    }
    if (uVar3 == 7) {
      iVar2 = 0xc;
    }
    return iVar2;
  }
  iVar2 = 0xe;
  if ((uVar3 == 0x100) || (iVar2 = 0x13, uVar3 == 0x200)) {
    return iVar2;
  }
  iVar2 = 0xc;
  if (uVar3 != 0x300) {
    iVar2 = -1;
  }
  return iVar2;
}

