// Item::max_ammo() const  Linux 0xededc0

/* Item::max_ammo() const */

int __thiscall Item::max_ammo(Item *this)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  if (*(int *)this < 0) {
    return 0;
  }
  iVar1 = *(int *)((long)*(int *)this * 0xd28 + item_kinds + 0xcf4);
  iVar2 = 0;
  if (iVar1 != 0) {
    if (this[7] == (Item)0x2a) {
      fVar3 = floorf((float)iVar1 * 0.13);
      iVar2 = (int)fVar3;
      if (0.5 < (float)iVar1 * 0.13 - fVar3) {
        iVar2 = (int)fVar3 + 1;
      }
      if (iVar2 < 1) {
        iVar2 = 1;
      }
      iVar2 = iVar2 + iVar1;
    }
    else {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

