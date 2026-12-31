// 1996 cur_tableau_add_horse  Windows
  chk_Item_Kind(P0)
  chk_Register(P1)
  chk_Animation(P2)
  if (((g_dd9ba8-g_dd9ba4)>>2) <= 0) END
  r4 = Mission::add_troop_or_horse_to_cur_tableau(-1, P0, &pos[P1], &{P2}, &{-1})
  END
