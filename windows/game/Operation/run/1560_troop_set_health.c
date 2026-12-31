// 1560 troop_set_health  Windows
  chk_Troop(P0)
  if (P2 == 0) goto L1
  r2 = Troop::max_hit_points((game.troops+P0*0xfc8))
  troop[P0].health = float(clamp(P1, 0, ((r2+1)-1)))
  END
L1:
  r3 = Troop::max_hit_points((game.troops+P0*0xfc8))
  r4 = Troop::max_hit_points((game.troops+P0*0xfc8))
  troop[P0].health = float(clamp(((r4*P1) / 100), 0, ((r3+1)-1)))
  END
