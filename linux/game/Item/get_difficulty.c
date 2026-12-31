// Item::get_difficulty() const  Linux 0xedee50

/* Item::get_difficulty() const */

int __thiscall Item::get_difficulty(Item *this)

{
  Item IVar1;
  int iVar2;
  long lVar3;
  
  if (-1 < *(int *)this) {
    lVar3 = (long)*(int *)this * 0xd28 + item_kinds;
    iVar2 = *(int *)(lVar3 + 0xcd4);
    if (iVar2 != 0) {
      IVar1 = this[7];
      if (*(char *)(lVar3 + 0xcb0) == '\x01') {
        if (IVar1 == (Item)0x21) {
          return iVar2 + -1;
        }
        if (IVar1 != (Item)0x20) {
          if (IVar1 == (Item)0x24) {
            iVar2 = iVar2 + 2;
          }
          return iVar2;
        }
      }
      else if (IVar1 != (Item)0x12) {
        if (IVar1 == (Item)0x13) {
          return iVar2 + 2;
        }
        if (IVar1 == (Item)0x11) {
          iVar2 = iVar2 + 4;
        }
        return iVar2;
      }
      return iVar2 + 1;
    }
  }
  return 0;
}

