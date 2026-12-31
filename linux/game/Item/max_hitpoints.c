// Item::max_hitpoints() const  Linux 0xedeee0

/* Item::max_hitpoints() const */

int __thiscall Item::max_hitpoints(Item *this)

{
  Item IVar1;
  int iVar2;
  long lVar3;
  
  if (*(int *)this < 0) {
    return 1;
  }
  lVar3 = (long)*(int *)this * 0xd28 + item_kinds;
  iVar2 = *(int *)(lVar3 + 0xcd0);
  if ((*(char *)(lVar3 + 0xcb0) == '\x01') && (iVar2 == 0)) {
    switch(this[7]) {
    default:
      return 100;
    case (Item)0x1:
      iVar2 = 100;
      break;
    case (Item)0x5:
      iVar2 = 100;
LAB_00edef95:
      iVar2 = iVar2 + -0x1a;
      goto LAB_00edef40;
    case (Item)0x12:
      iVar2 = 100;
LAB_00edef85:
      iVar2 = iVar2 + 10;
      goto LAB_00edef40;
    case (Item)0x19:
      iVar2 = 100;
LAB_00edef75:
      iVar2 = iVar2 + 0x2f;
      goto LAB_00edef40;
    case (Item)0x1b:
      iVar2 = 100;
LAB_00edef65:
      iVar2 = iVar2 + 0x53;
      goto LAB_00edef40;
    case (Item)0x1d:
      iVar2 = 100;
LAB_00edef55:
      iVar2 = iVar2 + 0x9b;
      goto LAB_00edef40;
    case (Item)0x20:
      iVar2 = 100;
LAB_00edef3d:
      iVar2 = iVar2 + 5;
      goto LAB_00edef40;
    }
  }
  else {
    if (iVar2 == 0) {
      return 0;
    }
    IVar1 = this[7];
    if (IVar1 == (Item)0x19) goto LAB_00edef75;
    if (0x19 < (byte)IVar1) {
      if (IVar1 == (Item)0x1d) goto LAB_00edef55;
      if (IVar1 == (Item)0x20) goto LAB_00edef3d;
      if (IVar1 != (Item)0x1b) goto LAB_00edef40;
      goto LAB_00edef65;
    }
    if (IVar1 == (Item)0x5) goto LAB_00edef95;
    if (IVar1 == (Item)0x12) goto LAB_00edef85;
    if (IVar1 != (Item)0x1) goto LAB_00edef40;
  }
  iVar2 = iVar2 + -0x38;
LAB_00edef40:
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  return iVar2;
}

