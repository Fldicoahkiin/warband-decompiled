// 132 party_is_active  Linux
  if (unsigned(P0) >= unsigned(game.0x14160)) goto L1
  r1 = f_10293a0(&game.parties, P0)
  if (r1 == 0) goto L1
  if ((party[P0].flags & 0x1080100) == 0) END
L1:
  RET 0
