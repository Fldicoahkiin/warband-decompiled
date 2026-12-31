// 2385 store_normalized_team_count  Windows
  if (P1 < 0) {OUT 0; END}
  if (P1 >= 8) {OUT 0; END}
  r1 = Mission::compute_normalized_count(mission, P1)
  OUT r1
  END
