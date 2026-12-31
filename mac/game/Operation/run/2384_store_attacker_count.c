// 2384 store_attacker_count  macOS
  if (mission.main_party_role == 0) goto L3
  if (mission.main_party_role == 1) goto L2
  if (g_101845218 != 0) goto L1
  r1 = Mission::compute_normalized_count(mission, 0)
  goto L4
L1:
  r2 = Mission::compute_normalized_count(mission, 1)
  goto L4
L2:
  r3 = Mission::compute_normalized_count(mission, 0)
  OUT r3
  END
L3:
  r4 = Mission::compute_normalized_count(mission, 1)
L4:
  OUT {r1 | r2 | r4}
  END
