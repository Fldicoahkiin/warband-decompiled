// Item::horse_maneuver() const  Linux 0xe86690

/* Item::horse_maneuver() const */

int __thiscall Item::horse_maneuver(Item *this)

{
  Item IVar1;
  int iVar2;
  int iVar3;
  
  if ((*(int *)this < 0) ||
     (iVar3 = *(int *)((long)*(int *)this * 0xd28 + item_kinds + 0xcd8), iVar3 == 0)) {
    return 0;
  }
  IVar1 = this[7];
  if (IVar1 == (Item)0x1f) {
    iVar3 = iVar3 + -2;
  }
  else if ((byte)IVar1 < 0x20) {
    if (IVar1 == (Item)0x1e) {
      iVar3 = iVar3 + -5;
    }
  }
  else if (IVar1 == (Item)0x23) {
    iVar3 = iVar3 + 1;
  }
  else if (IVar1 == (Item)0x24) {
    iVar3 = iVar3 + 2;
  }
  iVar2 = 1;
  if (0 < iVar3) {
    iVar2 = iVar3;
  }
  return iVar2;
}

