// 132 party_is_active  macOS
  r1 = f_10293a0(&game.parties, P0)
  if (r1 == 0) RET 0
  RET ((party[P0].flags & 0x1080100) == 0)
