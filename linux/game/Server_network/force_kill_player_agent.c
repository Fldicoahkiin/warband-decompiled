// Server_network::force_kill_player_agent(Network_player&)  Linux 0xea0b80

/* Server_network::force_kill_player_agent(Network_player&) */

void __thiscall
Server_network::force_kill_player_agent(Server_network *this,Network_player *param_1)

{
  uint uVar1;
  Agent *this_00;
  long in_FS_OFFSET;
  int local_3c [5];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  long local_10;
  
  uVar1 = *(uint *)(param_1 + 0xf384);
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if ((((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(cur_mission + 0xc))) &&
      (this_00 = (Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8)),
      *(int *)(this_00 + 8) != 0)) && (*(int *)(this_00 + 0x34) == 1)) {
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_3c[4] = 0xffffd8f0;
    local_3c[3] = 0xffffd8f0;
    local_3c[2] = 0xffffd8f0;
    local_3c[1] = 0;
    local_3c[0] = -1;
    this_00[0x92b0] = (Agent)0x0;
    Agent::become_dead(this_00,local_3c,(uint *)(local_3c + 1),local_3c + 2,local_3c + 3,
                       local_3c + 4,-1,(rglVec3 *)&local_28,-1);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

