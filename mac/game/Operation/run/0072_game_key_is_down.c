// 72 game_key_is_down  macOS
  if (unsigned(P0) > 51) END
  if (game == 0) goto L1
  if (game.console_mode != 0) RET 0
L1:
  v1 := 0
  v2 := 0
L2: (loop)
  if ([P0*8+v2*4+0x1018453ac] < 0) goto L3
  if (rgl_keys[[P0*8+v2*4+0x1018453ac]*4] == 0) goto L3
L3:
  if ((v2+1) != 2) goto L2 [v1={v1 | 1}, v2=(v2+1)]
  RET ({v1 | 1}&1)
