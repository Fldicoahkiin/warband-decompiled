// 1080 set_party_creation_random_limits  Linux
  if (P0 < 0) goto L1
  if (P0 <= 101) goto L2
  goto L2
L1:
L2:
  if (P1 < 0) goto L3
  if (P1 <= 101) goto L4
  goto L4
L3:
L4:
  if ({P0 | 101 | 0} > {P1 | 101 | 0}) END
  game.party_creation_min_random_value = {P0 | 101 | 0}
  game.party_creation_max_random_value = {P1 | 101 | 0}
  END
