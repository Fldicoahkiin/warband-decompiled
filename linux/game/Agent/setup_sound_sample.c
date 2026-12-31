// Agent::setup_sound_sample(int const&, bool const&)  Linux 0x1080a30

/* Agent::setup_sound_sample(int const&, bool const&) */

void __thiscall Agent::setup_sound_sample(Agent *this,int *param_1,bool *param_2)

{
  uint uVar1;
  uint uVar2;
  long in_FS_OFFSET;
  bool local_19;
  int local_18;
  float local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(char *)(cur_mission + 0xd7a9) != '\0') goto LAB_01080b45;
  local_18 = -1;
  uVar1 = *param_1;
  if (*(int *)(this + 0x2c) == 0) {
    if ((int)uVar1 < 0) goto LAB_01080b45;
    if ((int)uVar1 < 2) {
      if (*(float *)(this + 0x4c) <= *(float *)(cur_mission + 0xd7a0) &&
          *(float *)(cur_mission + 0xd7a0) != *(float *)(this + 0x4c)) goto LAB_01080bbe;
      local_18 = 0x10 - (uint)((*(uint *)((long)*(int *)(cur_mission + 0xc85c) * 0x8328 +
                                          *(long *)(cur_game + 0x14208) + 0x158) & 1) == 0);
    }
    else {
      if (uVar1 != 3) goto LAB_01080b45;
      local_18 = 0xe;
    }
  }
  else if (uVar1 == 4) {
    local_18 = 0x61;
  }
  else if (*(float *)(this + 0x4c) < *(float *)(cur_mission + 0xd7a0) ||
           *(float *)(this + 0x4c) == *(float *)(cur_mission + 0xd7a0)) {
    if (1 < uVar1 - 2) goto LAB_01080b45;
LAB_01080bbe:
    local_18 = 0x11;
  }
  else if ((*(uint *)(this + 0x308) & 5) == 0) {
    if ((uVar1 & 0xfffffffd) != 0) goto LAB_01080b45;
    local_18 = 0x67;
  }
  else {
    uVar2 = *(uint *)(this + 0x308) & 7;
    if (uVar2 == 3) {
      if ((uVar1 & 0xfffffffd) != 0) goto LAB_01080b45;
      local_18 = 0x68;
    }
    else if (uVar2 == 4) {
      if (uVar1 != 0) goto LAB_01080b45;
      local_18 = 0x69;
    }
    else {
      if ((uVar2 != 5) || (uVar1 != 0)) goto LAB_01080b45;
      local_18 = 0x6a;
    }
  }
  if ((*(int *)(this + 0x2d4) < 0) ||
     ((*(byte *)((long)*(int *)(this + 0x2d4) * 0xd28 + item_kinds + 0xcb6) & 0x40) == 0)) {
    local_19 = false;
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    local_14 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 0.8;
    play_sound(this,param_2,0,&local_19,&local_18,&local_18,
               (rglVec3 *)(*(long *)(this + 0xa38) + 0x98),&local_14);
  }
LAB_01080b45:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

