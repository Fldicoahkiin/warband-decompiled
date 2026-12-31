// Agent::make_voice_sound(bool const&, int const&, bool)  Linux 0x1080df0

/* Agent::make_voice_sound(bool const&, int const&, bool) */

void __thiscall Agent::make_voice_sound(Agent *this,bool *param_1,int *param_2,bool param_3)

{
  int iVar1;
  long in_FS_OFFSET;
  float fVar2;
  bool local_15;
  float local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if ((*param_2 == -1) || (*(long *)(this + 0xa38) == 0)) goto LAB_01080e72;
  if (param_3) {
    if (-1 < *(int *)(this + 0x93a4)) {
      *(undefined4 *)(this + 0x93a4) = 0xffffffff;
    }
    local_14 = 1.0;
    if ((*(int *)(this + 0x2c) == 0) && (*(int *)(this + 0x30) == 0)) goto LAB_01080ec4;
    iVar1 = 2;
  }
  else {
    if (-1 < *(int *)(this + 0x93a0)) {
      *(undefined4 *)(this + 0x93a0) = 0xffffffff;
    }
    local_14 = 1.0;
    if ((*(int *)(this + 0x2c) == 0) && (*(int *)(this + 0x30) == 0)) {
LAB_01080ec4:
      local_14 = 1.0;
      if ((basic_game._32304_4_ != 0) || (*(int *)(this + 0xc) != *(int *)(cur_mission + 0xd0))) {
        fVar2 = ((float)(((((*(int *)(this + 0xc) * 3 + 0x57 + *(int *)(this + 0x2d0) * 0x11 +
                            *(int *)(this + 0x978) * 0x53) * 0x6ff) % 0x1b41) * 0x51f) % 0x367) /
                 871.0 - 0.5) * 0.3;
        if (fVar2 <= 0.001) {
          if (fVar2 < -0.001) {
            local_14 = 1.0 / (1.0 - fVar2);
          }
        }
        else {
          local_14 = fVar2 + 1.0;
        }
      }
      iVar1 = 2 - (uint)!param_3;
    }
    else {
      iVar1 = 1;
    }
  }
  local_15 = true;
  play_sound(this,param_1,iVar1,&local_15,param_2,param_2,
             (rglVec3 *)(*(long *)(this + 0xa38) + 0x98),&local_14);
LAB_01080e72:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

