// Server_network::process_team_change_event(int const&, int const&)  Linux 0xea0fd0

/* Server_network::process_team_change_event(int const&, int const&) */

void __thiscall
Server_network::process_team_change_event(Server_network *this,int *param_1,int *param_2)

{
  int iVar1;
  Network_player *this_00;
  Network_player *pNVar2;
  long lVar3;
  long in_FS_OFFSET;
  bool bVar4;
  MPL_event local_248 [552];
  long local_20;
  
  lVar3 = (long)*param_1;
  iVar1 = *param_2;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if ((((&DAT_03127304)[lVar3 * 0x40f2] != iVar1) && (iVar1 < 4)) &&
     (bVar4 = basic_game._32304_4_ != 1, (&DAT_03127304)[lVar3 * 0x40f2] = iVar1, bVar4)) {
    MPL_event::MPL_event(local_248);
    Network_manager::get_notify_change_team_event
              ((Network_manager *)&network_manager,local_248,param_1,param_2);
    this_00 = (Network_player *)&DAT_03128340;
    do {
      pNVar2 = this_00 + 0x103c8;
      Network_player::add_event_to_send(this_00,local_248);
      this_00 = pNVar2;
    } while (pNVar2 != (Network_player *)&DAT_040f30c8);
    force_kill_player_agent(this,(Network_player *)(&DAT_03117f78 + lVar3 * 0x40f2));
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

