// 70 key_is_down  macOS
  if (unsigned(P0) > 255) END
  if (game == 0) RET (rgl_keys[P0*4] != 0)
  if (game.console_mode != 0) RET 0
  RET (rgl_keys[P0*4] != 0)
