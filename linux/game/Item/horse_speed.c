// Item::horse_speed() const  Linux 0xe86610

/* Item::horse_speed() const */

int __thiscall Item::horse_speed(Item *this)

{
  int iVar1;
  int iVar2;
  
  if ((*(int *)this < 0) ||
     (iVar2 = *(int *)((long)*(int *)this * 0xd28 + item_kinds + 0xcdc), iVar2 == 0)) {
    return 0;
  }
  switch(this[7]) {
  case (Item)0x1e:
    iVar2 = iVar2 + -10;
    break;
  case (Item)0x1f:
    iVar2 = iVar2 + -4;
    break;
  case (Item)0x21:
    iVar2 = iVar2 + module_ini_options._660_4_;
    break;
  case (Item)0x22:
    iVar2 = iVar2 + module_ini_options._656_4_;
    break;
  case (Item)0x23:
    iVar2 = iVar2 + 2;
    break;
  case (Item)0x24:
    iVar2 = iVar2 + 4;
  }
  iVar1 = 1;
  if (0 < iVar2) {
    iVar1 = iVar2;
  }
  return iVar1;
}

