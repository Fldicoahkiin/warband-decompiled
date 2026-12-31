// 1561 troop_get_upgrade_troop  Windows
  chk_Troop(P1)
  if (P2 < 0) END
  if (P2 >= 2) END
  if (P2 != 0) {OUT unsigned(troop[P1].upgrade_troop_nos[1]); END}
  OUT unsigned(troop[P1].upgrade_troop_nos)
  END
