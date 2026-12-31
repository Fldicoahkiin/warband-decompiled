// 2170 store_skill_level  Linux
  chk_Troop(P2)
  trigger_result = 0
  r2 = Game::run_game_script(game, 27, P2, P1)
  if ((((troop[P2].skills[(P1 / 8)*4]>>((P1 % 8)*4))&15)+trigger_result) < 0) {OUT 0; END}
  t3 = ((((troop[P2].skills[(P1 / 8)*4]>>((P1 % 8)*4))&15)+trigger_result) <= skills+0x1cc[P1*480] ? (((troop[P2].skills[(P1 / 8)*4]>>((P1 % 8)*4))&15)+trigger_result) : skills+0x1cc[P1*480])
  OUT t3
  END
