// 2388 show_troop_details  Linux
  chk_Troop(P0)
  chk_Register(P1)
  if (P2 < 0) END
  r3 = Game::setup_slot_troop_overlay(game, (P0*0x1070+game.troops), &pos+48[P1], P2)
  END
