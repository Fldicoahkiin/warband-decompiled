// Item::body_armor() const  Linux 0xedf150

/* Item::body_armor() const */

int __thiscall Item::body_armor(Item *this)

{
  int iVar1;
  
  if (*(int *)this < 0) {
    return 0;
  }
  iVar1 = *(int *)((long)*(int *)this * 0xd28 + item_kinds + 0xce4);
  if (iVar1 != 0) {
    switch(this[7]) {
    case (Item)0x1:
      iVar1 = iVar1 + -4;
      break;
    case (Item)0x2:
    case (Item)0x15:
      iVar1 = iVar1 + -3;
      break;
    case (Item)0x5:
    case (Item)0x16:
      iVar1 = iVar1 + -2;
      break;
    case (Item)0x7:
      iVar1 = iVar1 + -1;
      break;
    case (Item)0x12:
    case (Item)0x1a:
      iVar1 = iVar1 + 3;
      break;
    case (Item)0x18:
      iVar1 = iVar1 + 1;
      break;
    case (Item)0x19:
      iVar1 = iVar1 + 2;
      break;
    case (Item)0x1b:
      iVar1 = iVar1 + 4;
      break;
    case (Item)0x1d:
      iVar1 = iVar1 + 6;
    }
    if (iVar1 < 0) {
      return 0;
    }
  }
  return iVar1;
}

