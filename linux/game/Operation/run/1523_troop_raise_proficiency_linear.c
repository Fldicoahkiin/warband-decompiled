// 1523 troop_raise_proficiency_linear  Linux
  chk_Troop(P0)
  if (P2 == 0) END
  if (unsigned(P1) > 6) END
  troop[P0].proficiencies[P1*4] = (float(P2)+troop[P0].proficiencies[P1*4])
  if ((float(P2)+troop[P0].proficiencies[P1*4]) < 0) {troop[P0].proficiencies[P1*4] = 0; END}
  if ((float(P2)+troop[P0].proficiencies[P1*4]) <= 1000.0) END
  troop[P0].proficiencies[P1*4] = 0x447a0000
  END
