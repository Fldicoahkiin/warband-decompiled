// 1561 troop_get_upgrade_troop  macOS
  chk_Troop(P1)
  if (unsigned(P2) > 1) END
  if (P2 == 0) {OUT unsigned(troop[P1].upgrade_troop_nos); END}
  OUT unsigned(troop[P1].upgrade_troop_nos[1])
  END
