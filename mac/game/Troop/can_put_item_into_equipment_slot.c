// Troop::can_put_item_into_equipment_slot(Item const&, int const&) const  macOS 0x100946cae

ulong FUN_100946cae(long param_1,int *param_2,uint *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  char cVar6;
  undefined7 uVar8;
  ulong uVar7;
  byte bVar9;
  uint uVar10;
  bool bVar11;
  
  lVar5 = DAT_1028261e8;
  iVar2 = *param_2;
  uVar4 = *(undefined8 *)(DAT_1028261e8 + 0xcb0 + (long)iVar2 * 0xd28);
  if (((*(byte *)(param_1 + 0x268) & 0x10) == 0) ||
     (cVar6 = FUN_1009097ac(param_1,param_2), cVar6 != '\0')) {
    uVar3 = *param_3;
    cVar6 = (char)uVar4;
    if (uVar3 < 4) {
      if (((byte)(cVar6 - 5U) < 0xe) && ((0x2007U >> ((byte)(cVar6 - 5U) & 0x1f) & 1) != 0)) {
        return CONCAT71((uint7)(uint3)(uVar3 >> 8),1);
      }
      puVar1 = (undefined8 *)(lVar5 + 0xcb0 + (long)iVar2 * 0xd28);
      uVar4 = *puVar1;
      if (((uint)uVar4 & 0xff) - 2 < 3) {
        return CONCAT71((int7)((ulong)puVar1 >> 8),1);
      }
      bVar9 = (char)uVar4 - 8;
      if (bVar9 < 10) {
        return (ulong)(0x307U >> (bVar9 & 0x1f) & 1);
      }
    }
    else if (uVar3 - 4 < 6) {
      uVar10 = (uint)uVar4 & 0xff;
      uVar8 = (undefined7)
              ((ulong)((long)&switchD_100946d5f::switchdataD_100946dc0 +
                      (long)(int)(&switchD_100946d5f::switchdataD_100946dc0)[uVar3 - 4]) >> 8);
      switch(uVar3) {
      case 4:
        return CONCAT71(uVar8,uVar10 == 0xc);
      case 5:
        bVar11 = uVar10 == 0xd;
        break;
      case 6:
        bVar11 = uVar10 == 0xe;
        break;
      case 7:
        bVar11 = uVar10 == 0xf;
        break;
      case 8:
        bVar11 = uVar10 == 1;
        break;
      case 9:
        if (cVar6 == '\x01') {
          return CONCAT71(uVar8,1);
        }
        if (cVar6 == '\v') {
          uVar7 = CONCAT71((int7)((ulong)DAT_1028261e8 >> 8),
                           *(undefined1 *)(DAT_1028261e8 + 0xcb2 + (long)*param_2 * 0xd28)) &
                  0xffffffffffffff08;
          return CONCAT71((int7)(uVar7 >> 8),(byte)uVar7 >> 3);
        }
        return 0;
      }
      return CONCAT71(uVar8,bVar11);
    }
  }
  return 0;
}

