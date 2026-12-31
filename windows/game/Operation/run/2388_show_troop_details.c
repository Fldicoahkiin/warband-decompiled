// 2388 show_troop_details  Windows
  chk_Troop(P0)
  chk_Register(P1)
  if (P2 < 0) END
  if (P2 > 0) {r4 = Game::setup_slot_troop_overlay((P0*0xfc8+game.troops), &pos+48[P1], P2); END}
  r3 = Game::setup_slot_troop_overlay((P0*0xfc8+game.troops), &pos+48[P1], P2)
  END
