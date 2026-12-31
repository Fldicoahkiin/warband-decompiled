// 2385 store_normalized_team_count  Linux
  if (unsigned(P1) > 7) {OUT 0; END}
  r1 = Mission::compute_normalized_count(mission, P1)
  OUT r1
  END
