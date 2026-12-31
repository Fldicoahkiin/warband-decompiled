// 2170 store_skill_level  Windows
  chk_Troop(P2)
  r2 = Game::troop_get_skill_level(game, &{P2}, &{P1}, 1)
  OUT r2
  END
