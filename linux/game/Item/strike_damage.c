// Item::strike_damage(int) const  Linux 0xe86480

/* Item::strike_damage(int) const */

uint __thiscall Item::strike_damage(Item *this,int param_1)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  
  if (*(int *)this < 0) {
    return 0;
  }
  lVar3 = (long)*(int *)this * 0xd28 + item_kinds;
  if (param_1 == 0) {
    bVar1 = *(byte *)(lVar3 + 0xcfc);
  }
  else {
    bVar1 = *(byte *)(lVar3 + 0xcf8);
  }
  uVar2 = (uint)bVar1;
  if (bVar1 != 0) {
    switch(this[7]) {
    case (Item)0x1:
      return uVar2 - 5;
    case (Item)0x2:
    case (Item)0x3:
      return uVar2 - 3;
    case (Item)0x4:
      return uVar2 - 1;
    case (Item)0x7:
      return uVar2 - 2;
    case (Item)0xa:
      return uVar2 + 1;
    case (Item)0xd:
    case (Item)0x13:
      return uVar2 + 3;
    case (Item)0xe:
      return uVar2 + 4;
    case (Item)0x11:
      return uVar2 + 5;
    case (Item)0x12:
      return uVar2 + 2;
    }
  }
  return uVar2;
}

