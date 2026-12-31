// 1667 party_set_next_battle_simulation_time  Windows
  chk_Party(P0)
  if (party[P0].event_no < 0) END
  r2 = f_546b60(&game.0x7b4, party[P0].event_no)
  r2.0xf0 = float(P1)
  END
