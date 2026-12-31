// Agent::get_attack_action(int const&, int const&, int&, int&) const  Linux 0x1087880

/* Agent::get_attack_action(int const&, int const&, int&, int&) const */

void __thiscall
Agent::get_attack_action(Agent *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  Agent *this_00;
  
  *param_3 = -1;
  *param_4 = -1;
  this_00 = this;
  iVar2 = get_weapon_item(this,*param_1);
  if ((iVar2 == -1) ||
     (uVar1 = *(ulong *)((long)iVar2 * 0xd28 + item_kinds + 0xcb8), uVar3 = (uint)uVar1 & 0xff000,
     (uVar1 & 0xff000) == 0)) {
    get_attack_action_melee(this_00,*param_1,*param_2,param_3,param_4);
    return;
  }
  if (uVar3 == 0x1000) {
    *param_3 = 0xb2;
    *param_4 = 0xb3;
    return;
  }
  if (uVar3 == 0x4000) {
    *param_3 = 0xb6;
    *param_4 = 0xb7;
    return;
  }
  if (uVar3 == 0x70000) {
    if (this[0x138] == (Agent)0x0) {
      *param_3 = 0xc2;
      *param_4 = 0xc3;
    }
    else {
      *param_3 = 0x1d7;
      *param_4 = 0x1d8;
    }
  }
  else if (uVar3 == 0x80000) {
    *param_3 = 0xc5;
    *param_4 = 0xc6;
  }
  else if (uVar3 == 0x10000) {
    *param_3 = 0xc0;
    *param_4 = 0xc1;
  }
  else if (uVar3 == 0x20000) {
    *param_3 = 0xbc;
    *param_4 = 0xbd;
  }
  else if (uVar3 == 0x30000) {
    *param_3 = 0xbe;
    *param_4 = 0xbf;
  }
  else if (uVar3 == 0x40000) {
    *param_3 = 0xba;
    *param_4 = 0xbb;
  }
  return;
}

