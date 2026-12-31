// Agent::get_defend_action(int const&, int&, int&) const  Linux 0x1087a30

/* Agent::get_defend_action(int const&, int&, int&) const */

void __thiscall Agent::get_defend_action(Agent *this,int *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  
  *param_2 = -1;
  *param_3 = -1;
  iVar3 = get_weapon_item(this,0);
  if (iVar3 == -1) {
    get_weapon_item(this,1);
    iVar3 = get_weapon_item(this,1);
    if (iVar3 < 1) goto LAB_01087b1c;
  }
  else {
    uVar2 = *(ulong *)((long)iVar3 * 0xd28 + item_kinds + 0xcb8);
    get_weapon_item(this,1);
    iVar4 = get_weapon_item(this,1);
    if (iVar4 < 1) {
      if (0 < iVar3) {
        uVar1 = *param_1;
        if ((uVar1 & 0x10000) != 0) {
          if ((uVar2 & 0x10000000000) != 0) {
            *param_2 = 0x158;
            *param_3 = 0x159;
            return;
          }
          if ((uVar2 & 0x100000000000) != 0) {
            *param_2 = 0x144;
            *param_3 = 0x145;
            return;
          }
          if ((uVar2 & 0x1000000000000) == 0) {
            return;
          }
          *param_2 = 0x16c;
          *param_3 = 0x16d;
          return;
        }
        if ((uVar1 & 0x2000) != 0) {
          if ((uVar2 & 0x10000000000) != 0) {
            *param_2 = 0x162;
            *param_3 = 0x163;
            return;
          }
          if ((uVar2 & 0x100000000000) != 0) {
            *param_2 = 0x14e;
            *param_3 = 0x14f;
            return;
          }
          if ((uVar2 & 0x1000000000000) == 0) {
            return;
          }
          *param_2 = 0x176;
          *param_3 = 0x177;
          return;
        }
        if ((uVar1 & 0x4000) == 0) {
          if ((uVar2 & 0x10000000000) != 0) {
            *param_2 = 0x15d;
            *param_3 = 0x15e;
            return;
          }
          if ((uVar2 & 0x100000000000) != 0) {
            *param_2 = 0x149;
            *param_3 = 0x14a;
            return;
          }
          if ((uVar2 & 0x1000000000000) == 0) {
            return;
          }
          *param_2 = 0x171;
          *param_3 = 0x172;
          return;
        }
        if ((uVar2 & 0x10000000000) != 0) {
          *param_2 = 0x167;
          *param_3 = 0x168;
          return;
        }
        if ((uVar2 & 0x100000000000) != 0) {
          *param_2 = 0x153;
          *param_3 = 0x154;
          return;
        }
        if ((uVar2 & 0x1000000000000) == 0) {
          return;
        }
        *param_2 = 0x17b;
        *param_3 = 0x17c;
        return;
      }
LAB_01087b1c:
      *param_2 = 0x136;
      *param_3 = 0x137;
      return;
    }
  }
  *param_2 = 0x13f;
  *param_3 = 0x140;
  return;
}

