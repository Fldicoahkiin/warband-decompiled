// 1080 set_party_creation_random_limits  macOS
  if (P0 < 0) goto L1
  if (P0 < 102) goto L3
  goto L2
L1:
L2:
L3:
  if (P1 < 0) goto L4
  if (P1 < 102) goto L6
  goto L5
L4:
L5:
L6:
  if ({P0 | {101 | 0}} > {P1 | {101 | 0}}) END
  game.party_creation_min_random_value = {P0 | {101 | 0}}
  game.party_creation_max_random_value = {P1 | {101 | 0}}
  END
