// Agent::get_attack_action_melee(int, int, int&, int&) const  Linux 0x1086cd0

/* Agent::get_attack_action_melee(int, int, int&, int&) const */

void __thiscall
Agent::get_attack_action_melee(Agent *this,int param_1,int param_2,int *param_3,int *param_4)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  *param_3 = -1;
  *param_4 = -1;
  iVar2 = get_weapon_item(this,param_1);
  if (iVar2 == -1) {
    if (param_2 == 2) {
      *param_3 = 0xcd;
      *param_4 = 0xce;
      return;
    }
    if (param_2 == 3) {
      *param_3 = 0xd2;
      *param_4 = 0xd3;
      return;
    }
    if (param_2 == 0) {
      *param_3 = 0xd7;
      *param_4 = 0xd8;
      return;
    }
    *param_3 = 200;
    *param_4 = 0xc9;
    return;
  }
  iVar3 = get_weapon_item(this,1);
  uVar1 = *(ulong *)((long)iVar2 * 0xd28 + item_kinds + 0xcb8);
  if (*(int *)(this + 0x120) == -1) {
    if (param_2 == 0) {
      if (((uVar1 & 0x10) != 0) && (iVar3 == -1)) {
        *param_3 = 0xe6;
        *param_4 = 0xe7;
        return;
      }
      if (((uVar1 & 0x100) != 0) && (iVar3 == -1)) {
        *param_3 = 0x127;
        *param_4 = 0x128;
        return;
      }
      if ((uVar1 & 1) == 0) {
        if (((uVar1 & 0x4000000) != 0) && (((uVar1 & 0x100) == 0 || (iVar3 != -1))))
        goto LAB_01086e84;
      }
      else if (((uVar1 & 0x100) == 0) || (iVar3 != -1)) {
        *param_3 = 0xf0;
        *param_4 = 0xf1;
        return;
      }
      if ((uVar1 & 0x80000000000000) == 0) {
        return;
      }
      *param_3 = 0x1e9;
      *param_4 = 0x1ea;
      return;
    }
    if (param_2 == 1) {
      if (((uVar1 & 0x40) != 0) && (iVar3 == -1)) {
        *param_3 = 0xdc;
        *param_4 = 0xdd;
        return;
      }
      if (((uVar1 & 0x400) != 0) && (iVar3 == -1)) {
        *param_3 = 0x131;
        *param_4 = 0x132;
        return;
      }
      if ((uVar1 & 4) == 0) {
        return;
      }
      *param_3 = 0xff;
      *param_4 = 0x100;
      return;
    }
    if (param_2 == 2) {
      if (((uVar1 & 0x80) != 0) && (iVar3 == -1)) {
        *param_3 = 0xe1;
        *param_4 = 0xe2;
        return;
      }
      if (((uVar1 & 0x800) != 0) && (iVar3 == -1)) {
        *param_3 = 300;
        *param_4 = 0x12d;
        return;
      }
      if ((uVar1 & 8) == 0) {
        return;
      }
      *param_3 = 0x104;
      *param_4 = 0x105;
      return;
    }
    if (param_2 != 3) {
      return;
    }
    bVar4 = iVar3 == -1;
    if (((uVar1 & 0x20) != 0) && (bVar4)) {
      *param_3 = 0xeb;
      *param_4 = 0xec;
      return;
    }
    if (((uVar1 & 0x200) != 0) && (bVar4)) {
      *param_3 = 0x122;
      *param_4 = 0x123;
      return;
    }
    if ((uVar1 & 2) == 0) {
      if ((((uint)(uVar1 >> 0x35) & 1) != 0) && (bVar4)) {
        *param_3 = 0x1de;
        *param_4 = 0x1df;
        return;
      }
      if ((uVar1 & 0x40000000000000) == 0) {
        return;
      }
      *param_3 = 0x1e4;
      *param_4 = 0x1e5;
      return;
    }
  }
  else {
    if (param_2 == 0) {
      if ((uVar1 & 1) != 0) {
        *param_3 = 0xf5;
        *param_4 = 0xf6;
        return;
      }
      if ((uVar1 & 0x4000000) == 0) {
        return;
      }
LAB_01086e84:
      *param_3 = 0xfa;
      *param_4 = 0xfb;
      return;
    }
    if (param_2 == 2) {
      if ((uVar1 & 0x1000000) == 0) {
        return;
      }
      if ((uVar1 & 0x10000000000000) == 0) {
        *param_3 = 0x113;
        *param_4 = 0x114;
        return;
      }
      *param_3 = 0x11d;
      *param_4 = 0x11e;
      return;
    }
    if (param_2 == 1) {
      if ((uVar1 & 0x800000) == 0) {
        return;
      }
      if ((uVar1 & 0x10000000000000) == 0) {
        *param_3 = 0x10e;
        *param_4 = 0x10f;
        return;
      }
      *param_3 = 0x118;
      *param_4 = 0x119;
      return;
    }
    if (param_2 != 3) {
      return;
    }
    if ((uVar1 & 2) == 0) {
      return;
    }
  }
  *param_3 = 0x109;
  *param_4 = 0x10a;
  return;
}

