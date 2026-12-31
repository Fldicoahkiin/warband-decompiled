// 1522 troop_raise_proficiency  Linux
  chk_Troop(P0)
  if (P2 <= 0) END
  if (unsigned(P1) > 6) END
  r2 = Troop::improve_weapon_proficiency((P0*0x1070+game.troops), P1, float(P2))
  END
