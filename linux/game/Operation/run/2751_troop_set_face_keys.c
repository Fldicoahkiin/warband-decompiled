// 2751 troop_set_face_keys  Linux
  chk_Troop(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  if (P2 != 0) goto L1
L1:
  r3 = String_manager::get_string(&stk104e0, &string_manager, P1)
  r4 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  r5 = f_9dd53a(&stk10440, {(P0*0x1070+game.troops+0x620) | (P0*0x1070+game.troops+0x600)})
  END
