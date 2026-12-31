// 453 team_set_bot_death_count  macOS
  chk_Team(P0)
  if (P1 < 0) END
  multiplayer_data+0x10c[P0*20] = P1
  END
