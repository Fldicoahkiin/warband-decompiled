// 1508 troop_is_wounded  macOS
  chk_Troop(P0)
  t2 = ((P0 == game.player_troop_no ? &INI.player_wounded_treshold : &INI.hero_wounded_treshold).0x0 > troop[P0].health)
  RET t2
