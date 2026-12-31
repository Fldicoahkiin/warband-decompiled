// 1980 cur_tableau_add_tableau_mesh  Windows
  chk_Tableau(P0)
  chk_Register(P2)
  if (((g_dd9ba8-g_dd9ba4)>>2) <= 0) END
  if (P3 != 0) goto L1
  r3 = rglVec3::set(&stk9a0, &{1.0}, &{1.0}, &{1.0})
  r4 = Tableau_manager::tableau_add_tableau_mesh(&tableau_manager, P0, P1, &pos[P2], r3)
  END
L1:
  r5 = rglVec3::set(&stk9c0, &{float(P3)}, &{float(P3)}, &{float(P3)})
  r6 = rglVec3::scale(r5, &stkab0, &{(1.0/float(fixed_point_multiplier))})
  r7 = Tableau_manager::tableau_add_tableau_mesh(&tableau_manager, P0, P1, &pos[P2], r6)
  END
