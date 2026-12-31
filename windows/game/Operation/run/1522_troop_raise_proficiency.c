// 1522 troop_raise_proficiency  Windows
  chk_Troop(P0)
  if (P2 <= 0) END
  if (P1 < 0) END
  if (P1 >= 7) END
  r2 = Troop::improve_weapon_proficiency((P0*0xfc8+game.troops), P1, float(P2))
  END
