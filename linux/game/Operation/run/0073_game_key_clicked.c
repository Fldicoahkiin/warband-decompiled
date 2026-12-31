// 73 game_key_clicked  Linux
  if (unsigned(P0) > 51) END
  if (game == 0) goto L1
  if (game.console_mode != 0) goto L4
L1:
  if (game_keys[P0*8] < 0) goto L2
  if (rgl_keys[game_keys[P0*8]*4] == 0) goto L2
  if (rgl_keys+0x400[game_keys[P0*8]*4] != 0) goto L2
  if (game_keys+0x4[P0*8] < 0) END
  if (rgl_keys[game_keys+0x4[P0*8]*4] == 0) END
  goto L3
L2:
  if (game_keys+0x4[P0*8] < 0) goto L4
  if (rgl_keys[game_keys+0x4[P0*8]*4] == 0) goto L4
L3:
  if (rgl_keys+0x400[game_keys+0x4[P0*8]*4] == 0) END
  if ({1 | 0} != 0) END
L4:
  RET 0
