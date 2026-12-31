// 1995 cur_tableau_add_troop  Windows
  chk_Troop(P0)
  chk_Register(P1)
  chk_Animation(P2)
  if (((g_dd9ba8-g_dd9ba4)>>2) <= 0) END
  if (P3 <= 0) {r5 = Mission::add_troop_or_horse_to_cur_tableau(P0, -1, &pos[P1], &{P2}, &{-1}); END}
  r4 = Mission::add_troop_or_horse_to_cur_tableau(P0, -1, &pos[P1], &{P2}, &{P3})
  END
