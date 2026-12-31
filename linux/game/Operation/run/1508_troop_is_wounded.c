// 1508 troop_is_wounded  Linux
  chk_Troop(P0)
  if (P0 == game.player_troop_no) RET (INI.player_wounded_treshold > troop[P0].health)
  RET (INI.hero_wounded_treshold > troop[P0].health)
