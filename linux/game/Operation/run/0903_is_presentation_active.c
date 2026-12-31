// 903 is_presentation_active  Linux
  chk_Presentation(P0)
  if (game_screen+0x130 != game_screen+0x138) goto L1
L1:
  if ({game_screen+0x130 | (game_screen+0x148.-0x8+512)}.-0x4 == 10) goto L2
  if (cur_presentation_container == 0) RET 0
  RET (P0 == cur_presentation_container.0x18)
L2:
  if (((game_screen+0x50.0x160-game_screen+0x50.0x158)>>3) == 0) RET 0
  if (P0 == game_screen+0x50.0x158.0x0.0x18) END
  v2 := 1
L3: (loop)
  if (((game_screen+0x50.0x160-game_screen+0x50.0x158)>>3) == v2) RET 0
  if (P0 != [game_screen+0x50.0x158+v2*8].0x18) goto L3 [v2=(v2+1)]
  END
