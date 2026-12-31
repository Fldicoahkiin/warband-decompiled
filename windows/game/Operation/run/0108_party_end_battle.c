// 108 party_end_battle  Windows
  chk_Party(P0)
  if (party[P0].event_no < 0) END
  r2 = f_546b60(&game.0x7b4, party[P0].event_no)
  r3 = Map_event::terminate(r2)
  END
