// Agent::get_force_weapon_type(bool*, bool*)  Linux 0x107f300

/* Agent::get_force_weapon_type(bool*, bool*) */

void __thiscall Agent::get_force_weapon_type(Agent *this,bool *param_1,bool *param_2)

{
  uint uVar1;
  ulong uVar2;
  
  uVar1 = *(uint *)(this + 0xacc);
  *param_1 = false;
  *param_2 = false;
  if (uVar1 < 9) {
    uVar2 = 1L << ((byte)uVar1 & 0x3f);
    if ((uVar2 & 400) != 0) {
      *param_1 = true;
      return;
    }
    if ((uVar2 & 0x60) == 0) {
      return;
    }
    *param_2 = true;
  }
  return;
}

