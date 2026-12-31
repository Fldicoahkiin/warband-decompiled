// 1838 prop_instance_is_valid  macOS
  if (mission == 0) RET 0
  if (P0 < 0) RET 0
  if (P0 >= mission.0xd994) RET 0
  RET (prop[P0].valid != 0)
