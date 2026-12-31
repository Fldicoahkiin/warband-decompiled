// 70 key_is_down  Linux
  if (unsigned(P0) > 255) END
  if (game == 0) goto L1
  if (game.console_mode != 0) goto L2
L1:
  if (rgl_keys[P0*4] != 0) END
L2:
  RET 0
