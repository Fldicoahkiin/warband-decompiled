// 72 game_key_is_down  Linux
  if (unsigned(P0) > 51) END
  if (game == 0) goto L1
  if (game.console_mode != 0) goto L4
L1:
  if (game_keys[P0*8] < 0) goto L3
  if (game_keys+0x4[P0*8] < 0) goto L2
  if (rgl_keys[game_keys+0x4[P0*8]*4] != 0) END
L2:
  if (rgl_keys[game_keys[P0*8]*4] != 0) END
  goto L4
L3:
  if (game_keys+0x4[P0*8] < 0) goto L4
  if (rgl_keys[game_keys+0x4[P0*8]*4] != 0) END
L4:
  RET 0
