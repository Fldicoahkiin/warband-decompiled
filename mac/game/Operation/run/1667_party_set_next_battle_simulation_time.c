// 1667 party_set_next_battle_simulation_time  macOS
  chk_Party(P0)
  if (party[P0].event_no < 0) END
  [[game.0x850+(party[P0].event_no>>4)*8]+(party[P0].event_no&15)*304+264] = float(P1)
  END
