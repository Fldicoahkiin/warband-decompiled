// 380 send_message_to_url  Windows
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  r2 = operator new(4)
  r3 = operator new(r2, 144)
  if (r3 == 0) goto L2
  if (P1 != 0) goto L1
L1:
  r4 = String_manager::get_string(&string_manager, &stk5ee0, P0, T0)
  r5 = Basic_game::process_text(&name, r3, r4, &{{1 | 0}})
  goto L3
L2:
L3:
  r2.0x0 = {r5 | 0}
  if (({1 | stkb0} & 1) == 0) {r7 = rgl_begin_thread(0x47f0d0, 0x40000, r2); END}
  r6 = rgl_begin_thread(0x47f0d0, 0x40000, r2)
  END
