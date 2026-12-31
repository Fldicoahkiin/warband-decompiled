// 2053 change_screen_notes  Windows
  if (P0 < 1) END
  if (P0 > 5) END
  switch: 0:L6 1:L5 2:L4 3:L3 4:L2 5:L1
L1:
  OUT trigger_param_1
  END
L2:
  r1 = chk_Info_page(P1)
  goto L7
L3:
  r2 = chk_Quest(P1)
  goto L7
L4:
  r3 = chk_Party(P1)
  goto L7
L5:
  r4 = chk_Faction(P1)
  goto L7
L6:
  r5 = chk_Troop(P1)
L7:
  if ({r1 | r2 | r3 | r4 | r5} == 0) END
  r6 = void std::vector<Window_change_info, std::allocator<Window_change_info>>::emplace_back<Window_change_info>(game, &{16}, &{-1})
  game.cur_screen_note_type = P0
  game.cur_screen_note_object_no = P1
  END
