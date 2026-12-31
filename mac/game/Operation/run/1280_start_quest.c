// 1280 start_quest  macOS
  chk_Quest(P0)
  if (P1 <= 0) {r5 = Game::start_quest(game.quests, game.date, game.0x14490); END}
  r2 = chk_Troop(P1)
  if (r2 == 0) {r4 = Game::start_quest(game.quests, game.date, game.0x14490); END}
  r3 = Game::start_quest(game.quests, game.date, game.0x14490)
  END
