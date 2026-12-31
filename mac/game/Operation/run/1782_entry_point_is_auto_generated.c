// 1782 entry_point_is_auto_generated  macOS
  if (P0 < 0) END
  if (P0 > 127) END
  if (mission == 0) END
  RET ([mission+P0*312+0xbf8] != 0)
