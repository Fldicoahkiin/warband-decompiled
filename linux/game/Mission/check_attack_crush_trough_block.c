// Mission::check_attack_crush_trough_block(int const&, int const&, Item const&, Missile*, Blow&, Attack_rec&)  Linux 0xfe53e0

/* Mission::check_attack_crush_trough_block(int const&, int const&, Item const&, Missile*, Blow&,
   Attack_rec&) */

bool __thiscall
Mission::check_attack_crush_trough_block
          (Mission *this,int *param_1,int *param_2,Item *param_3,Missile *param_4,Blow *param_5,
          Attack_rec *param_6)

{
  char cVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  Agent *this_00;
  float fVar5;
  float fVar6;
  
  fVar5 = 2.0;
  if (*(int *)(param_5 + 0x4c) != 0) {
    fVar5 = 3.0;
  }
  fVar5 = *(float *)(param_5 + 0x40) * 0.02 * fVar5;
  if (-1 < *(int *)(param_5 + 0x50)) {
    lVar4 = (long)*(int *)(param_5 + 0x50) * 0xd28 + item_kinds;
    uVar2 = *(ulong *)(lVar4 + 0xcb0);
    if (((uint)uVar2 & 0xff) - 3 < 2) {
      fVar5 = fVar5 + fVar5;
    }
    if ((uVar2 & 0x100000000) == 0) {
      fVar5 = 0.0;
    }
    fVar5 = fVar5 * ((*(float *)(lVar4 + 0xcec) + 4.0) / 5.0);
  }
  if (1.25 < *(float *)(param_6 + 0x10)) {
    fVar5 = fVar5 * 1.3;
  }
  if (*(int *)param_6 == 0) {
    fVar5 = fVar5 * 0.5;
  }
  this_00 = (Agent *)((ulong)(*param_2 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(this + 0x28) + (ulong)((uint)*param_2 >> 4) * 8));
  iVar3 = Agent::get_weapon_item(this_00,1);
  if (iVar3 < 0) {
    iVar3 = Agent::get_weapon_item(this_00,0);
    if (iVar3 < 0) {
      fVar6 = 1.0;
      goto LAB_00fe550b;
    }
  }
  lVar4 = (long)iVar3 * 0xd28 + item_kinds;
  cVar1 = *(char *)(lVar4 + 0xcb0);
  fVar6 = *(float *)(lVar4 + 0xcec) * 0.2 + 5.0;
  if ((cVar1 != '\a') && ((cVar1 == '\x03' || (cVar1 == '\x04')))) {
    fVar6 = fVar6 * 1.2;
  }
LAB_00fe550b:
  return (float)module_ini_options._564_4_ < fVar5 / fVar6;
}

