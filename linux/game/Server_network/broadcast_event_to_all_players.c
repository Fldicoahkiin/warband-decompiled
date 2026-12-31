// Server_network::broadcast_event_to_all_players(MPL_event const&)  Linux 0xea4020

/* Server_network::broadcast_event_to_all_players(MPL_event const&) */

void __thiscall
Server_network::broadcast_event_to_all_players(Server_network *this,MPL_event *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  vector<MPL_event,std::allocator<MPL_event>> *this_00;
  MPL_event *pMVar3;
  undefined8 *puVar4;
  byte bVar5;
  
  bVar5 = 0;
  this_00 = (vector<MPL_event,std::allocator<MPL_event>> *)&DAT_03137748;
  do {
    if ((this_00[-0xf3e8] == (vector<MPL_event,std::allocator<MPL_event>>)0x0) &&
       ((basic_game._32304_4_ == 1 || (*(int *)(this_00 + -0xf408) != 0)))) {
      puVar1 = *(undefined8 **)(this_00 + 8);
      if (puVar1 == *(undefined8 **)(this_00 + 0x10)) {
        std::vector<MPL_event,std::allocator<MPL_event>>::_M_emplace_back_aux<MPL_event_const&>
                  (this_00,param_1);
      }
      else {
        if (puVar1 != (undefined8 *)0x0) {
          pMVar3 = param_1;
          puVar4 = puVar1;
          for (lVar2 = 0x45; lVar2 != 0; lVar2 = lVar2 + -1) {
            *puVar4 = *(undefined8 *)pMVar3;
            pMVar3 = pMVar3 + (ulong)bVar5 * -0x10 + 8;
            puVar4 = puVar4 + (ulong)bVar5 * -2 + 1;
          }
        }
        *(undefined8 **)(this_00 + 8) = puVar1 + 0x45;
      }
    }
    this_00 = this_00 + 0x103c8;
  } while (this_00 != (vector<MPL_event,std::allocator<MPL_event>> *)(game_variables_ini + 0x2e30));
  return;
}

