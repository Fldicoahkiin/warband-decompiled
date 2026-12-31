// 1525 troop_add_proficiency_points  Linux
  chk_Troop(P0)
  if (P1 <= 0) END
  troop[P0].proficiency_points = (troop[P0].proficiency_points+((P1 > 99 ? 99 : P1) < 0 ? 0 : (P1 > 99 ? 99 : P1)))
  END
