// Item_kind::get_bone_no_to_attach() const  Windows 0x4a00c0

undefined4 __fastcall FUN_004a00c0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar1 = 0xffffffff;
  uVar2 = *(uint *)(param_1 + 0xbd0) & 0xf00;
  if (uVar2 == 0) {
    uVar2 = *(uint *)(param_1 + 0xbd0) & 0xff;
    if ((((uVar2 == 2) || (uVar2 == 3)) || (uVar2 == 4)) ||
       (((uVar2 == 9 || (uVar2 == 10)) || ((uVar2 == 0x10 || (uVar2 == 0x11)))))) {
      uVar1 = 0x13;
    }
    if (uVar2 == 8) {
      return 0xe;
    }
    bVar3 = uVar2 == 7;
  }
  else {
    if (uVar2 == 0x100) {
      return 0xe;
    }
    if (uVar2 == 0x200) {
      return 0x13;
    }
    bVar3 = uVar2 == 0x300;
  }
  if (bVar3) {
    uVar1 = 0xc;
  }
  return uVar1;
}

