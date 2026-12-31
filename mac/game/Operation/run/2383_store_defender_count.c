// 2383 store_defender_count  macOS
  if (mission.main_party_role == 0) goto L4
  if (mission.main_party_role == 1) goto L2
  if (g_101845218 != 0) goto L1
  r1 = Mission::compute_normalized_count(mission, 1)
  goto L3
L1:
  r2 = Mission::compute_normalized_count(mission, 0)
  goto L3
L2:
  r3 = Mission::compute_normalized_count(mission, 1)
L3:
  OUT {r1 | r2 | r3}
  END
L4:
  r4 = Mission::compute_normalized_count(mission, 0)
  OUT r4
  END
