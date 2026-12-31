// Agent::set_stand_action()  Linux 0x1098910

/* Agent::set_stand_action() */

void __thiscall Agent::set_stand_action(Agent *this)

{
  int iVar1;
  long lVar2;
  Agent *this_00;
  long in_FS_OFFSET;
  float fVar3;
  float fVar4;
  int local_18 [2];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = this;
  iVar1 = get_hand_mode(this);
  fVar4 = (float)DAT_040ff1b0;
  fVar3 = *(float *)(this + 0x948c);
  *(float *)(this + 0x948c) = fVar4 / 100000.0;
  fVar4 = 0.5 - (fVar4 / 100000.0 - fVar3);
  fVar4 = fVar4 + fVar4;
  fVar3 = 0.0;
  if (0.0 <= fVar4) {
    fVar3 = fVar4;
  }
  fVar4 = ABS(*(float *)(this + 0x9474) - *(float *)(this + 0x9474)) * DAT_019dcd18 +
          fVar3 * *(float *)(this + 0x9488);
  fVar3 = 1.0;
  if (fVar4 <= 1.0) {
    fVar3 = fVar4;
  }
  *(float *)(this + 0x9488) = fVar3;
  if ((((*(ushort *)(this + 0x80c) & 0xfff) != 0) || (*(int *)(this + 0x120) != -1)) ||
     (*(int *)(this + 0x2c) != 0)) goto LAB_010989c2;
  if (iVar1 == 2) {
    iVar1 = get_weapon_item(this_00,0);
    if ((iVar1 < 0) ||
       (lVar2 = item_kinds, iVar1 = get_weapon_item(this_00,0),
       *(char *)(lVar2 + 0xcb0 + (long)iVar1 * 0xd28) != '\t')) {
      if (this_00[0x138] == (Agent)0x0) {
        local_18[0] = 10;
      }
      else {
        iVar1 = get_weapon_item(this_00,0);
        if ((-1 < iVar1) &&
           (lVar2 = item_kinds, iVar1 = get_weapon_item(this_00,0),
           (*(byte *)(lVar2 + 0xcb6 + (long)iVar1 * 0xd28) & 2) != 0)) {
          fVar3 = 0.01;
          if (0.01 <= (float)module_ini_options._484_4_) {
            fVar3 = (float)module_ini_options._484_4_;
          }
          if (*(float *)(this_00 + 0x9488) <= fVar3 && fVar3 != *(float *)(this_00 + 0x9488)) {
            local_18[0] = 0x1dc;
            goto LAB_01098a3b;
          }
        }
        local_18[0] = 0x1d5;
LAB_01098a3b:
        if (this_00[0x138] != (Agent)0x0) goto LAB_01098ad8;
      }
    }
    else {
      if (this_00[0x138] != (Agent)0x0) {
        local_18[0] = 0x1d6;
        goto LAB_01098ad8;
      }
      local_18[0] = 0xb;
    }
LAB_01098a49:
    if ((*(int *)(this_00 + 0x7f8) != 0x7c) ||
       (0.99 < *(float *)(this_00 + 0x814) || *(float *)(this_00 + 0x814) == 0.99)) {
      local_18[1] = 0;
      set_action_channel(this_00,local_18 + 1,local_18);
      goto LAB_010989c2;
    }
  }
  else if (iVar1 == 3) {
    if (this_00[0x138] == (Agent)0x0) {
      local_18[0] = 9;
      goto LAB_01098a49;
    }
    local_18[0] = 0x1d4;
  }
  else if (iVar1 == 1) {
    if (this_00[0x138] == (Agent)0x0) {
      local_18[0] = 8;
      goto LAB_01098a49;
    }
    local_18[0] = 0x1d3;
  }
  else {
    if ((((byte)this_00[0xac8] & 1) == 0) &&
       (((*(int *)(this_00 + 0xc) != *(int *)(cur_mission + 0xd0) ||
         (((*(byte *)((long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates + 0x130) & 2)
           == 0 && ((*(byte *)(cur_mission + 0xd77c) & 1) == 0)))) && (basic_game._32304_4_ == 0))))
    {
      local_18[0] = *(int *)(this_00 + 300);
      goto LAB_01098a3b;
    }
    if (this_00[0x138] == (Agent)0x0) {
      local_18[0] = 7;
      goto LAB_01098a49;
    }
    local_18[0] = 0x1d2;
  }
LAB_01098ad8:
  local_18[1] = 1;
  set_action_channel(this_00,local_18 + 1,local_18);
LAB_010989c2:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

