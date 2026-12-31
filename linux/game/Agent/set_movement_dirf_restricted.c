// Agent::set_movement_dirf_restricted(float const&, float const&)  Linux 0x108eba0

/* Agent::set_movement_dirf_restricted(float const&, float const&) */

void __thiscall Agent::set_movement_dirf_restricted(Agent *this,float *param_1,float *param_2)

{
  float fVar1;
  uint uVar2;
  long lVar3;
  long in_FS_OFFSET;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_30;
  float local_2c;
  int local_28;
  int local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  for (fVar6 = *param_1 - *(float *)(this + 0x24); fVar6 < -3.1415927; fVar6 = fVar6 + 6.2831855) {
  }
  for (; 3.1415927 < fVar6; fVar6 = fVar6 - 6.2831855) {
  }
  get_weapon_item(this,0);
  uVar2 = *(uint *)(this + 0x134);
  fVar8 = 40.0;
  bVar4 = basic_game._32304_4_ == 1;
  fVar5 = *(float *)(this + 0x2cc) - *param_2 * 4.0;
  *(uint *)(this + 0x2cc) = ~-(uint)(fVar5 < 0.0) & (uint)fVar5;
  if ((bVar4) && (*(int *)(this + 0xc) != *(int *)(cur_mission + 0xd0))) {
    fVar8 = 20.0;
  }
  local_28 = -1;
  local_24 = -1;
  if (-1 < *(int *)(this + 0x828)) {
    get_attack_action_info((int *)(this + 0x828),&local_28,&local_24);
  }
  if ((*(int *)(this + 0x7f8) != 0x18) || (fVar8 < 7.0)) {
    if (((uVar2 & 1) == 0) && (16.0 <= fVar8)) {
      fVar8 = 16.0;
    }
  }
  else {
    fVar8 = 7.0;
  }
  if (local_28 == 0) {
    if (local_24 - 1U < 2) {
      fVar5 = 14.0;
      if (14.0 <= fVar8) goto LAB_0108ed35;
    }
    else {
LAB_0108ed0a:
      fVar5 = 16.0;
      if (module_ini_options._436_4_ != 0) {
        fVar5 = 11.0;
      }
      if (fVar5 <= fVar8) {
        fVar8 = fVar5;
      }
    }
  }
  else if (local_28 == 1) {
    if (1 < local_24 - 1U) goto LAB_0108ed0a;
    fVar5 = 7.0;
    if (7.0 <= fVar8) goto LAB_0108ed35;
  }
  fVar5 = fVar8;
  if ((*(int *)(this + 0x2a8) == 1) && (15.0 <= fVar5)) {
    fVar5 = 15.0;
  }
LAB_0108ed35:
  if (*(int *)(this + 0x2c) == 0) {
    fVar8 = *(float *)(this + 0x2f8) * *(float *)(this + 0x2f8) +
            *(float *)(this + 0x2f4) * *(float *)(this + 0x2f4);
    if (0.01 < fVar8) {
      fVar9 = SQRT(fVar8);
      if (NAN(fVar9)) {
        fVar9 = sqrtf(fVar8);
      }
      fVar8 = 60.0 / (fVar9 + 0.1);
      if (fVar8 <= fVar5) {
        fVar5 = fVar8;
      }
    }
  }
  if (*(float *)(this + 0x37c) <= fVar5) {
    fVar5 = *(float *)(this + 0x37c) * (1.0 - *param_2 * 5.0) + *param_2 * 5.0 * fVar5;
    *(float *)(this + 0x37c) = fVar5;
  }
  else {
    *(float *)(this + 0x37c) = fVar5;
  }
  if (fVar5 < 30.0) {
    fVar8 = *param_2 * 13.0 + *(float *)(this + 0x2cc);
    if (fVar8 <= 0.5) {
      *(float *)(this + 0x2cc) = fVar8;
      fVar9 = 1.0 - fVar8;
    }
    else {
      fVar9 = 0.5;
      *(undefined4 *)(this + 0x2cc) = 0x3f000000;
      fVar8 = 0.5;
    }
  }
  else {
    fVar8 = *(float *)(this + 0x2cc);
    fVar9 = 1.0 - fVar8;
  }
  fVar1 = *param_2;
  fVar7 = -fVar5 * fVar1;
  if ((-fVar5 * fVar1 <= fVar6) && (fVar7 = fVar5 * fVar1, fVar6 <= fVar5 * fVar1)) {
    fVar7 = fVar6;
  }
  fVar6 = 1.0;
  if (fVar1 * 10.0 <= 1.0) {
    fVar6 = fVar1 * 10.0;
  }
  fVar7 = (fVar8 * fVar6 + fVar9) * fVar7;
  fVar6 = *(float *)(this + 0x24) + fVar7;
  *(float *)(this + 0x24) = fVar6;
  if (fVar6 < -3.1415927) {
    do {
      fVar6 = fVar6 + 6.2831855;
    } while (fVar6 < -3.1415927);
    *(float *)(this + 0x24) = fVar6;
  }
  if (3.1415927 < fVar6) {
    do {
      fVar6 = fVar6 - 6.2831855;
    } while (3.1415927 < fVar6);
    *(float *)(this + 0x24) = fVar6;
  }
  sincosf(fVar6,&local_2c,&local_30);
  *(undefined4 *)(this + 0x1c) = 0;
  lVar3 = *(long *)(in_FS_OFFSET + 0x28);
  *(float *)(this + 0x18) = local_2c * 0.0 + local_30;
  *(float *)(this + 0x14) = local_30 * 0.0 - local_2c;
  *(float *)(this + 0x9230) = *(float *)(this + 0x9230) * (1.0 - *param_2 * 4.0) + fVar7;
  if (local_20 != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

