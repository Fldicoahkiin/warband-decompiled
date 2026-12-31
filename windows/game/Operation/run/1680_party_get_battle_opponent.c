// 1680 party_get_battle_opponent  Windows
  chk_Party(P1)
  r2 = f_547560(game, P1)
  OUT -1
  if (party[r2].event_no < 0) END
  r3 = f_546b60(&game.0x7b4, party[r2].event_no)
  if (r3.0xd8 != r2) goto L1
  r4 = f_546b60(&game.0x7b4, party[r2].event_no)
  OUT r4.0xd4
  END
L1:
  r5 = f_546b60(&game.0x7b4, party[r2].event_no)
  OUT r5.0xd8
  END
