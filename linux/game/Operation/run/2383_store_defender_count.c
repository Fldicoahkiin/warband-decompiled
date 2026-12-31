// 2383 store_defender_count  Linux
  if (mission.main_party_role == 1) goto L3
  if (mission.main_party_role == 0) goto L2
  if (cur_meta_mission+0x138 != 0) goto L1
  r1 = Mission::compute_normalized_count(mission, 1)
  OUT r1
  END
L1:
  r2 = Mission::compute_normalized_count(mission, 0)
  OUT r2
  END
L2:
  r3 = Mission::compute_normalized_count(mission, 0)
  OUT r3
  END
L3:
  r4 = Mission::compute_normalized_count(mission, 1)
  OUT r4
  END
