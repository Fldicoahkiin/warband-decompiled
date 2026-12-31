// 2383 store_defender_count  Windows
  if (mission.main_party_role != 1) goto L1
  r1 = Mission::compute_normalized_count(mission, mission.main_party_role)
  OUT r1
  END
L1:
  if (mission.main_party_role != 0) goto L2
  r2 = Mission::compute_normalized_count(mission, mission.main_party_role)
  OUT r2
  END
L2:
  if (g_dd8580 != 0) goto L3
  r3 = Mission::compute_normalized_count(mission, 1)
  OUT r3
  END
L3:
  r4 = Mission::compute_normalized_count(mission, 0)
  OUT r4
  END
