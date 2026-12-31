// 1525 troop_add_proficiency_points  Windows
  chk_Troop(P0)
  if (P1 <= 0) END
  troop[P0].proficiency_points = (troop[P0].proficiency_points+clamp(P1, 0, 99))
  END
