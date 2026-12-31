// 2751 troop_set_face_keys  Windows
  chk_Troop(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  if (P2 == 0) goto L1
  goto L2
L1:
L2:
  r3 = String_manager::get_string(&string_manager, &stk3810, P1, T1)
  r4 = Basic_game::process_text(&name, &stk36f0, r3, &{0})
  r5 = f_9dd53a(r4, {(game.troops+P0*0xfc8+0x600) | (game.troops+P0*0xfc8+0x5e0)})
  END
