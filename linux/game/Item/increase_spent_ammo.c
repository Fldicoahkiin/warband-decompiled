// Item::increase_spent_ammo(int)  Linux 0x1056d50

/* Item::increase_spent_ammo(int) */

void __thiscall Item::increase_spent_ammo(Item *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  
  uVar1 = *(uint *)(this + 4);
  uVar5 = (uVar1 & 0xff) + param_1;
  if (*(int *)this < 0) {
    uVar4 = 0;
  }
  else {
    uVar2 = *(uint *)((long)*(int *)this * 0xd28 + item_kinds + 0xcf4);
    uVar4 = 0;
    if (uVar2 != 0) {
      if (uVar1 >> 0x18 == 0x2a) {
        fVar6 = floorf((float)(int)uVar2 * 0.13);
        iVar3 = (int)fVar6;
        if (0.5 < (float)(int)uVar2 * 0.13 - fVar6) {
          iVar3 = (int)fVar6 + 1;
        }
        if (iVar3 < 1) {
          iVar3 = 1;
        }
        uVar4 = iVar3 + uVar2;
      }
      else {
        uVar4 = uVar2;
      }
    }
  }
  if ((int)uVar4 < (int)uVar5) {
    uVar5 = uVar4;
  }
  *(uint *)(this + 4) = uVar5 | uVar1 & 0xffffff00;
  return;
}

