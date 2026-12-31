// Troop::can_put_item_into_equipment_slot(Item const&, int const&) const  Windows 0x4fd440

undefined1 __thiscall FUN_004fd440(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = *(uint *)(*param_2 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
  if (((*(uint *)(param_1 + 0x248) & 0x10) != 0) && (cVar2 = FUN_0048b560(param_2), cVar2 == '\0'))
  {
    return 0;
  }
  iVar1 = *param_3;
  if ((iVar1 < 0) || (3 < iVar1)) {
    if (iVar1 == 4) {
      bVar4 = uVar3 == 0xc;
    }
    else if (iVar1 == 5) {
      bVar4 = uVar3 == 0xd;
    }
    else if (iVar1 == 6) {
      bVar4 = uVar3 == 0xe;
    }
    else if (iVar1 == 7) {
      bVar4 = uVar3 == 0xf;
    }
    else {
      if (iVar1 != 8) {
        if (iVar1 != 9) {
          return 0;
        }
        if (uVar3 == 0xb) {
          if ((*(uint *)(*param_2 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x80000) == 0) {
            return 0;
          }
          return 1;
        }
      }
      bVar4 = uVar3 == 1;
    }
    if (!bVar4) {
      return 0;
    }
  }
  else if ((((uVar3 != 6) && (uVar3 != 5)) && (uVar3 != 0x12)) && (uVar3 != 7)) {
    cVar2 = FUN_004a0080();
    if (cVar2 == '\0') {
      return 0;
    }
    return 1;
  }
  return 1;
}

