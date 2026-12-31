// 108 party_end_battle  macOS
  chk_Party(P0)
  if (party[P0].event_no < 0) END
  r2 = Map_event::terminate(((party[P0].event_no&15)*304+[game.0x850+(party[P0].event_no>>4)*8]))
  END
