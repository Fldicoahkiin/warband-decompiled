// Server_network::broadcast_event_to_players_on_map(MPL_event const&)  Linux 0xe9eb00

/* Server_network::broadcast_event_to_players_on_map(MPL_event const&) */

void __thiscall
Server_network::broadcast_event_to_players_on_map(Server_network *this,MPL_event *param_1)

{
  Network_player *this_00;
  Network_player *pNVar1;
  
  this_00 = (Network_player *)&DAT_03128340;
  do {
    pNVar1 = this_00 + 0x103c8;
    Network_player::add_event_to_send(this_00,param_1);
    this_00 = pNVar1;
  } while (pNVar1 != (Network_player *)&DAT_040f30c8);
  return;
}

