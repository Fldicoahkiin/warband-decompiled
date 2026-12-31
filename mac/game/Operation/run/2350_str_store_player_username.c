// 2350 str_store_player_username  macOS
  chk_Register(P0)
  chk_Player(P1)
  str[P0] = &player[P1].0xf1b8
  END
