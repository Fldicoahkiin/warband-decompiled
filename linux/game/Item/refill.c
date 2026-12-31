// Item::refill(int)  Linux 0xedf000

/* Item::refill(int) */

void __thiscall Item::refill(Item *this,int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  if (0 < *(int *)this) {
    bVar1 = *(byte *)((long)*(int *)this * 0xd28 + item_kinds + 0xcb0);
    if (((bVar1 - 5 & 0xfffffffb) < 2) || (bVar1 - 0x10 < 3)) {
      if (param_1 == 0) {
        *(uint *)(this + 4) = *(uint *)(this + 4) & 0xffffff00;
      }
      else {
        uVar3 = max_ammo(this);
        uVar2 = (*(uint *)(this + 4) & 0xff) - param_1;
        if ((int)uVar2 < 0) {
          uVar2 = 0;
        }
        else if ((int)uVar3 <= (int)uVar2) {
          uVar2 = uVar3;
        }
        *(uint *)(this + 4) = *(uint *)(this + 4) & 0xffffff00 | uVar2;
      }
    }
    else if ((bVar1 < 0x14) && ((0x80082UL >> ((ulong)bVar1 & 0x3f) & 1) != 0)) {
      uVar2 = max_hitpoints(this);
      *(uint *)(this + 4) = uVar2 | *(uint *)(this + 4) & 0xffff0000;
    }
  }
  return;
}

