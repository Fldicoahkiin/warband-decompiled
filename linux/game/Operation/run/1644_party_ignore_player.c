// 1644 party_ignore_player  Linux
  chk_Party(P0)
  party[P0].0x5e00 = (rgl_cur_msec[party[P0].ignore_player_timer*8]-int((float((-(P1 >= 0 ? P1 : 0)))*100000.0)))
  END
