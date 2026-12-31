// 1666 party_leave_cur_battle  macOS
  chk_Party(P0)
  if (party[P0].attached_to_party_no < 0) goto L1
  if (party[P0].attached == 0) goto L1
  r2 = Game::detach_party(game, party[P0].0xc)
  END
L1:
  if (party[P0].event_no < 0) END
  r3 = Map_event::terminate(((party[P0].event_no&15)*304+[game.0x850+(party[P0].event_no>>4)*8]))
  END
