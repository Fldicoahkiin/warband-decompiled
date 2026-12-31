// Item::speed_rating() const  Linux 0xe86520

/* Item::speed_rating() const */

int __thiscall Item::speed_rating(Item *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 100;
  if (-1 < *(int *)this) {
    iVar1 = *(int *)((long)*(int *)this * 0xd28 + item_kinds + 0xcd8);
    iVar2 = 0;
    if (iVar1 != 0) {
      switch(this[7]) {
      case (Item)0x3:
      case (Item)0x13:
        return iVar1 + -3;
      default:
        iVar2 = iVar1;
        break;
      case (Item)0xd:
        return iVar1 + 3;
      case (Item)0x11:
        return iVar1 + 1;
      case (Item)0x12:
        return iVar1 + -2;
      }
    }
  }
  return iVar2;
}

