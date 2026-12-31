// 1644 party_ignore_player  Windows
  chk_Party(P0)
  if (P1 >= 0) {r3 = rglTimer::set_delay(&party[P0].ignore_player_timer, float((-P1))); END}
  r2 = rglTimer::set_delay(&party[P0].ignore_player_timer, float(0))
  END
