// 903 is_presentation_active  macOS
  chk_Presentation(P0)
  if ([[game_screen+0x108+((game_screen+0x128+game_screen+0x120-1)>>10)*8]+((game_screen+0x128+game_screen+0x120-1)&1023)*4] != 10) goto L2
  if ((game_screen+0x50.0x160-game_screen+0x50.0x158) == 0) RET 0
  v2 := 0
L1: (loop)
  if (P0 == [game_screen+0x50.0x158+v2*8].0x18) END
  if (((game_screen+0x50.0x160-game_screen+0x50.0x158)>>3) > (v2+1)) goto L1 [v2=(v2+1)]
  RET 0
L2:
  if (cur_presentation_container == 0) RET 0
  RET (P0 == cur_presentation_container.0x18)
