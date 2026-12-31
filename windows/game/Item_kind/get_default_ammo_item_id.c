// Item_kind::get_default_ammo_item_id() const  Windows 0x4e11b0

int __fastcall FUN_004e11b0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(param_1 + 0xbd0) & 0xff;
  uVar4 = 0xffffffff;
  if (uVar1 == 9) {
    uVar4 = 6;
  }
  else if (uVar1 == 8) {
    uVar4 = 5;
  }
  else if ((uVar1 == 0x11) || (uVar1 == 0x10)) {
    uVar4 = 0x12;
  }
  iVar2 = 0;
  if (0 < DAT_008b8558) {
    puVar3 = (uint *)(DAT_008b8554 + 0xbd0);
    do {
      if (((*puVar3 & 0xff) == uVar4) && ((*puVar3 & 0x8000) != 0)) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 0x30e;
    } while (iVar2 < DAT_008b8558);
  }
  return -1;
}

