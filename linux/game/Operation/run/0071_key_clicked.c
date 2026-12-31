// 71 key_clicked  Linux
  if (unsigned(P0) > 255) END
  if (game == 0) goto L1
  if (game.console_mode != 0) RET 0
L1:
  if (rgl_keys[P0*4] == 0) RET 0
  RET (rgl_keys+0x400[P0*4] == 0)
