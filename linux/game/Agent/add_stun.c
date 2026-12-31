// Agent::add_stun(float)  Linux 0x1081070

/* Agent::add_stun(float) */

void __thiscall Agent::add_stun(Agent *this,float param_1)

{
  long in_FS_OFFSET;
  float local_24c [3];
  bool local_23d;
  int local_23c;
  MPL_event local_238 [552];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (-((float)((&rgl_cur_msec)[*(int *)(this + 0x330)] - *(long *)(this + 0x338)) / 100000.0) <
      param_1) {
    *(long *)(this + 0x338) =
         (&rgl_cur_msec)[*(int *)(this + 0x330)] - (long)(int)(-param_1 * 100000.0);
  }
  local_24c[0] = param_1;
  if ((basic_game._32304_4_ - 2 < 2) && (0 < *(int *)(this + 0x3c))) {
    MPL_event::MPL_event(local_238);
    Network_manager::get_add_stun_event((Network_manager *)&network_manager,local_238,local_24c);
    Network_player::add_event_to_send
              ((Network_player *)(&DAT_03117f78 + (long)*(int *)(this + 0x3c) * 0x40f2),local_238);
  }
  if ((*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd0)) && (0.5 < local_24c[0])) {
    local_23c = 7;
    local_23d = false;
    make_voice(this,&local_23d,&local_23c);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

