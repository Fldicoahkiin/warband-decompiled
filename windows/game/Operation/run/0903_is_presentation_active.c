// 903 is_presentation_active  Windows
  chk_Presentation(P0)
  r2 = deque::back(0xdd9b70)
  if (r2.0x0 == 10) goto L1
  if (cur_presentation_container == 0) RET 0
  if (P0 != cur_presentation_container.0x10) RET 0
  END
L1:
  if (((game_screen+0x50.0x148-game_screen+0x50.0x144)>>2) <= 0) RET 0
  v5 := 0
L2: (loop)
  if (P0 == [game_screen+0x50.0x144+v5*4].0x10) END
  if ((v5+1) < ((game_screen+0x50.0x148-game_screen+0x50.0x144)>>2)) goto L2 [v5=(v5+1)]
  RET 0
