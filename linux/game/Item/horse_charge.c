// Item::horse_charge() const  Linux 0xe865b0

/* Item::horse_charge() const */

uint __thiscall Item::horse_charge(Item *this)

{
  byte bVar1;
  Item IVar2;
  uint uVar3;
  
  if (*(int *)this < 0) {
    return 0;
  }
  bVar1 = *(byte *)((long)*(int *)this * 0xd28 + item_kinds + 0xcf8);
  uVar3 = 0;
  if (bVar1 != 0) {
    IVar2 = this[7];
    if (IVar2 == (Item)0x23) {
      return bVar1 + 1;
    }
    if (IVar2 == (Item)0x24) {
      return bVar1 + 2;
    }
    uVar3 = (uint)bVar1;
    if (IVar2 == (Item)0x12) {
      return bVar1 + 4;
    }
  }
  return uVar3;
}

