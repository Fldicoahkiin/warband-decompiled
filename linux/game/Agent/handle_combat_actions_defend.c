// Agent::handle_combat_actions_defend()  Linux 0x109e8a0

/* Agent::handle_combat_actions_defend() */

void __thiscall Agent::handle_combat_actions_defend(Agent *this)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  Mission *this_00;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long in_FS_OFFSET;
  float fVar8;
  int local_30 [4];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if ((*(uint *)(this + 0x9494) & 0x3e000) == 0) {
    *(undefined8 *)(this + 0x298) = (&rgl_cur_msec)[*(int *)(this + 0x290)];
LAB_0109e8e1:
    bVar3 = false;
    iVar4 = *(int *)(this + 0x90a0);
    if (iVar4 == 0) goto LAB_0109e8ef;
LAB_0109eaa5:
    if (iVar4 != 1) {
      if (iVar4 == 2) {
        if (bVar3) {
          if ((*(int *)(this + 0x828) != *(int *)(this + 0x90c0)) ||
             (fVar8 = *(float *)(this + 0x844), 0.99 <= fVar8)) {
            local_30[3] = 1;
            set_action_channel(this,local_30 + 3,(int *)(this + 0x90c0));
          }
          else if ((((byte)this[0x9496] & 2) == 0) &&
                  (*(int *)(this + 0x90c4) != *(int *)(this + 0x90bc))) {
            *(int *)(this + 0x90bc) = *(int *)(this + 0x90c4);
            local_30[3] = 1;
            *(undefined4 *)(this + 0x90c0) = *(undefined4 *)(this + 0x90c8);
            set_action_channel(this,local_30 + 3,(int *)(this + 0x90c0));
            *(float *)(this + 0x850) = fVar8 * 0.85;
          }
        }
        else {
          local_30[3] = 1;
          set_action_channel(this,local_30 + 3,(int *)(this + 0x90c0));
          *(undefined4 *)(this + 0x90a0) = 0;
          *(undefined4 *)(this + 0x909c) = 0;
          *(undefined8 *)(this + 0x358) = (&rgl_cur_msec)[*(int *)(this + 0x350)];
        }
      }
      goto LAB_0109eac0;
    }
    iVar4 = *(int *)(this + 0x828);
    if (iVar4 != *(int *)(this + 0x90bc)) {
      *(undefined4 *)(this + 0x90a0) = 2;
      goto LAB_0109eac0;
    }
    uVar6 = *(uint *)(this + 0x9494);
    if ((uVar6 & 0x3e000) != 0) {
      if (*(int *)(this + 0x90a4) != 0) {
        *(undefined4 *)(this + 0x909c) = 0;
        local_30[3] = 0xfffffff1;
        local_30[2] = 1;
        set_action_channel(this,local_30 + 2,local_30 + 3);
        start_parry_action(this,*(int *)(this + 0x90bc));
        goto LAB_0109eac0;
      }
      fVar8 = *(float *)(this + 0x844);
      if (0.4 < fVar8) {
        if (basic_game._32304_4_ == 1) {
          *(undefined4 *)(this + 0x90a0) = 2;
          *(uint *)(this + 0x9494) = uVar6 | 0x80000;
        }
        else {
          if ((*(int *)(this + 0x2a8) == 0) && ((uVar6 & 0x80000) == 0)) goto LAB_0109eac0;
          *(undefined4 *)(this + 0x90a0) = 2;
        }
        *(undefined4 *)(this + 0x844) = 0x3ecccccd;
        goto LAB_0109eac0;
      }
LAB_0109ef3b:
      if (((uVar6 & 0x20000) == 0) && (iVar4 != *(int *)(this + 0x90c4))) {
        *(int *)(this + 0x90bc) = *(int *)(this + 0x90c4);
        local_30[3] = 1;
        *(undefined4 *)(this + 0x90c0) = *(undefined4 *)(this + 0x90c8);
        set_action_channel(this,local_30 + 3,(int *)(this + 0x90bc));
        *(float *)(this + 0x850) = fVar8 * 0.5;
      }
      goto LAB_0109eac0;
    }
    fVar8 = *(float *)(this + 0x844);
    *(undefined4 *)(this + 0x90a4) = 1;
    if (fVar8 <= 0.4) goto LAB_0109ef3b;
    if (fVar8 <= 0.99) goto LAB_0109eac0;
LAB_0109eb30:
    *(undefined4 *)(this + 0x90a0) = 0;
    local_30[0] = -1;
    local_30[1] = 0xffffffff;
    if ((iVar4 < 0) ||
       (get_defend_action_info((int *)(this + 0x828),local_30,local_30 + 1), local_30[0] < 0))
    goto LAB_0109eac0;
    local_30[3] = 0xfffffff1;
  }
  else {
    if (((((-1 < *(int *)(this + 0xa04)) &&
          (lVar7 = (long)*(int *)(this + 0xa04) + 0x134, -1 < *(int *)(this + lVar7 * 8 + 4))) &&
         (*(int *)(this + 0xa10) == 0)) ||
        ((-1 < *(int *)(this + 0xa00) &&
         (lVar7 = (long)*(int *)(this + 0xa00) + 0x134, -1 < *(int *)(this + lVar7 * 8 + 4))))) &&
       (((*(byte *)((long)*(int *)(this + lVar7 * 8 + 4) * 0xd28 + item_kinds + 0xcb4) & 8) != 0 &&
        (lVar1 = (&rgl_cur_msec)[*(int *)(this + 0x290)], lVar2 = *(long *)(this + 0x298),
        iVar4 = Item::speed_rating((Item *)(this + lVar7 * 8 + 4)),
        (float)(lVar1 - lVar2) / 100000.0 <= 8.0 / (float)iVar4)))) goto LAB_0109e8e1;
    iVar4 = *(int *)(this + 0x90a0);
    bVar3 = true;
    if (iVar4 != 0) goto LAB_0109eaa5;
LAB_0109e8ef:
    local_30[0] = 0;
    local_30[1] = 0;
    if (*(int *)(this + 0x828) < 0) {
      uVar6 = *(uint *)(this + 0x9494);
      if ((uVar6 & 0x3e000) == 0) goto LAB_0109eaf1;
    }
    else {
      get_attack_action_info((int *)(this + 0x828),local_30,local_30 + 1);
      uVar6 = *(uint *)(this + 0x9494);
      if (((uVar6 & 0x3e000) == 0) || (local_30[0] == 1)) {
LAB_0109eaf1:
        if (!bVar3) {
          if ((float)((&rgl_cur_msec)[*(int *)(this + 0x350)] - *(long *)(this + 0x358)) / 100000.0
              <= 0.5) goto LAB_0109eac0;
          iVar4 = *(int *)(this + 0x828);
          goto LAB_0109eb30;
        }
        fVar8 = -0.5;
        if (basic_game._32304_4_ != 1) {
          fVar8 = 0.5;
        }
        if ((local_30[0] == 1) &&
           ((((fVar8 < *(float *)(this + 0x844) || (*(int *)(this + 0x1dc) != 0)) ||
             (*(int *)(this + 0x1d4) != 0)) || (*(int *)(this + 0x1d8) != 0)))) goto LAB_0109eac0;
      }
    }
    if ((*(int *)(this + 0x2a8) == 1) ||
       (((uVar6 & 0x20000) != 0 && ((basic_game._32304_4_ == 0 || (DAT_044de7d4 == 0)))))) {
      local_30[3] = 0;
      local_30[3] = get_defend_movement_flag(this,local_30 + 3);
      local_30[3] = local_30[3] & 0x3e000;
      get_defend_action(this,local_30 + 3,(int *)(this + 0x90bc),(int *)(this + 0x90c0));
      iVar4 = *(int *)(this + 0x90bc);
    }
    else {
      iVar4 = *(int *)(this + 0x90c4);
      *(int *)(this + 0x90bc) = iVar4;
      *(undefined4 *)(this + 0x90c0) = *(undefined4 *)(this + 0x90c8);
    }
    if ((iVar4 != -1) && ((*(uint *)(this + 0x83c) & 0xfff) < 0x10)) {
      *(undefined4 *)(this + 0x90a0) = 2;
      *(undefined4 *)(this + 0x909c) = 0;
      local_30[3] = 1;
      set_action_channel(this,local_30 + 3,(int *)(this + 0x90c0));
      this_00 = cur_mission;
      *(undefined4 *)(this + 0x368) = 0;
      *(undefined8 *)(this + 0x358) = (&rgl_cur_msec)[*(int *)(this + 0x350)];
      iVar4 = Mission::get_base_action(this_00,*(int *)(this + 0x828));
      iVar5 = Mission::get_base_action(cur_mission,*(int *)(this + 0x90c0));
      if (iVar4 != iVar5) {
        *(undefined8 *)(this + 0x348) = (&rgl_cur_msec)[*(int *)(this + 0x340)];
      }
      goto LAB_0109eac0;
    }
    iVar4 = get_weapon_item(this,0);
    lVar7 = item_kinds;
    if ((((iVar4 < 0) ||
         (iVar4 = get_weapon_item(this,0), 2 < *(byte *)(lVar7 + 0xcb0 + (long)iVar4 * 0xd28) - 2))
        || (1 < *(int *)(this + 0x909c) - 1U)) || (0xf < (*(uint *)(this + 0x83c) & 0xfff)))
    goto LAB_0109eac0;
    *(undefined4 *)(this + 0x909c) = 0;
    local_30[3] = 0xdffffff1;
  }
  local_30[2] = 1;
  set_action_channel(this,local_30 + 2,local_30 + 3);
LAB_0109eac0:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

