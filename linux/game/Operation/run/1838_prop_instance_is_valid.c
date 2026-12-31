// 1838 prop_instance_is_valid  Linux
  if (mission == 0) goto L1
  if (P0 < 0) goto L1
  if (P0 >= mission.0xd994) goto L1
  if (prop[P0].valid != 0) END
L1:
  RET 0
