// Server_network::broadcast_event_to_players_on_map_except_player(MPL_event const&, int const&)  Linux 0xe9eb40

/* Server_network::broadcast_event_to_players_on_map_except_player(MPL_event const&, int const&) */

void __thiscall
Server_network::broadcast_event_to_players_on_map_except_player
          (Server_network *this,MPL_event *param_1,int *param_2)

{
  int iVar1;
  Network_player *this_00;
  
  this_00 = (Network_player *)&DAT_03128340;
  iVar1 = 1;
  do {
    if (*param_2 != iVar1) {
      Network_player::add_event_to_send(this_00,param_1);
    }
    iVar1 = iVar1 + 1;
    this_00 = this_00 + 0x103c8;
  } while (iVar1 != 0xfa);
  return;
}

